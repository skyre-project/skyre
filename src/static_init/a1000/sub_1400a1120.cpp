// name: Setting_bDisableNPCAttacks_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b69f8 is the setting "bDisableNPCAttacks:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b69f8[];
extern "C" void dtor_141798470();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1120() throw(...) {
    AddSetting<IniSettings>(DAT_1420b69f8);
    atexit(dtor_141798470);
}
