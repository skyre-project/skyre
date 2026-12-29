// name: Setting_fCombatLowFleeingTargetHitPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5208 is the setting "fCombatLowFleeingTargetHitPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5208[];
extern "C" void dtor_141764990();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047ce0() throw(...) {
    AddSetting<GameSettings>(fCombatLowFleeingTargetHitPercent_Setting);
    crt_atexit(dtor_141764990);
}
