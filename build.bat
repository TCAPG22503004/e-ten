@echo off

rem ----------------------------------------------------------
rem ビルドするファイルの一覧を n番目 = fn として記入
rem ※拡張子無し、下から上の順にリンクするので順番に注意
rem ----------------------------------------------------------
set f0=aMain
set f1=bInit
set f2=cPlay
set f3=dTitle
set f4=eGame
set f5=fString
set f6=gButton






rem -------------
rem 以下操作不要
rem -------------

rem -- ファイル一覧を並べた変数の作成 --

setlocal enabledelayedexpansion
set fc= 
set fo= 
set i=0

:FOREACH_FILELIST
set f=!f%i%!
if defined f (
	set fc=%f%.cpp %fc%
	set fo=%f%.o %fo%
	set /a i+=1
	goto :FOREACH_FILELIST
)



rem -- ビルド --

cd ./src
g++ -c %fc% -I../../../DxLibFile -I../hdr -DDX_GCC_COMPILE
g++ %fo% -o ../bin/base.exe -L../../../DxLibFile -lDxLib -lDxUseCLib -lDxDrawFunc -ljpeg -lpng -lzlib -ltiff -ltheora_static -lvorbis_static -lvorbisfile_static -logg_static -lbulletdynamics -lbulletcollision -lbulletmath -lopusfile -lopus -lsilk_common -lcelt -Wl,-subsystem,windows
del *.o
cd ../bin
start base.exe
cd ../src