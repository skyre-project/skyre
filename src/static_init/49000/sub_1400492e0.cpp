// name: Setting_fCombatThreatExtrudeVelocityThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f68 is the setting "fCombatThreatExtrudeVelocityThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4f68[];
extern "C" void dtor_141765750();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400492e0() throw(...) {
    AddSetting<GameSettings>(fCombatThreatExtrudeVelocityThreshold_Setting);
    crt_atexit(dtor_141765750);
}
