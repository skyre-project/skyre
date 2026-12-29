// name: Setting_fCombatClusterUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5130 is the setting "fCombatClusterUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5130[];
extern "C" void dtor_1417633b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400459e0() throw(...) {
    AddSetting<GameSettings>(fCombatClusterUpdateTime_Setting);
    crt_atexit(dtor_1417633b0);
}
