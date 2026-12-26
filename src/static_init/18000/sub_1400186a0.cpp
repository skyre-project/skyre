// name: Setting_bForceNPCsUseAmmo_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b320 is the setting "bForceNPCsUseAmmo:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_14207b320[];
extern "C" void Setting_bForceNPCsUseAmmo_Combat_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400186a0() throw(...) {
    AddSetting<IniSettings>(DAT_14207b320);
    crt_atexit(Setting_bForceNPCsUseAmmo_Combat_AtExit);
}
