// name: Setting_bDisableNPCAttacks_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b69f8 is the setting "bDisableNPCAttacks:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b69f8[];
extern "C" void dtor_141798470();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1120() throw(...) {
    AddSetting<IniSettings>(bDisableNPCAttacks_Combat_Setting);
    atexit(dtor_141798470);
}
