// name: Setting_fCombatVulnerabilityMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7608 is the setting "fCombatVulnerabilityMod")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7608[];
extern "C" void dtor_1417659d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400496e0() throw(...) {
    AddSetting<GameSettings>(fCombatVulnerabilityMod_Setting);
    crt_atexit(dtor_1417659d0);
}
