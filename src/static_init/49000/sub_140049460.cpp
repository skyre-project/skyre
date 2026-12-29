// name: Setting_fCombatThreatProximityExplosionAvoidTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5028 is the setting "fCombatThreatProximityExplosionAvoidTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5028[];
extern "C" void dtor_141765840();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049460() throw(...) {
    AddSetting<GameSettings>(fCombatThreatProximityExplosionAvoidTime_Setting);
    crt_atexit(dtor_141765840);
}
