// name: Setting_fMagicFogMaximumDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076be0 is the setting "fMagicFogMaximumDistance")
#include "types/SettingInit.h"
extern "C" char DAT_142076be0[];
extern "C" void Setting_fMagicFogMaximumDistance_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140008ba0() throw(...) {
    AddSetting<GameSettings>(DAT_142076be0);
    atexit(Setting_fMagicFogMaximumDistance_AtExit);
}
