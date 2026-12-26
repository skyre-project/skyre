// name: Setting_bDebugSpectatorThreats_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8aa0 is the setting "bDebugSpectatorThreats:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b8aa0[];
extern "C" void dtor_14179fbe0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400ac0b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8aa0);
    atexit(dtor_14179fbe0);
}
