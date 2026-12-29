// name: Setting_fCombatThreatExplosiveObjectThreatTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4fc8 is the setting "fCombatThreatExplosiveObjectThreatTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4fc8[];
extern "C" void dtor_141765700();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140049260() throw(...) {
    AddSetting<GameSettings>(fCombatThreatExplosiveObjectThreatTime_Setting);
    crt_atexit(dtor_141765700);
}
