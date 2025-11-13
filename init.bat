@echo off

set p=/Users/hirok/ny/
set q=game/base/

set PATH=%p%mingw64/bin;%PATH%
cd %p%%q%

doskey ls=dir $*
doskey mv=move $*
doskey rm=del $*
doskey cat=type $*
doskey vi=notepad $*