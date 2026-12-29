// name: Setting_sBounty_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad380 is the setting "sBounty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad380[];
extern "C" void dtor_14177c950();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d3b0() throw(...) {
    AddSetting<GameSettings>(sBounty_Setting);
    atexit(dtor_14177c950);
}
