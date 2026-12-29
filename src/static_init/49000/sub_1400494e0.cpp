// name: Setting_fCombatThreatRatioUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5190 is the setting "fCombatThreatRatioUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5190[];
extern "C" void dtor_141765890();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400494e0() throw(...) {
    AddSetting<GameSettings>(fCombatThreatRatioUpdateTime_Setting);
    crt_atexit(dtor_141765890);
}
