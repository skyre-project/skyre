// name: Setting_fCombatFollowRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b48 is the setting "fCombatFollowRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b48[];
extern "C" void dtor_141764350();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400472e0() throw(...) {
    AddSetting<GameSettings>(fCombatFollowRadiusMult_Setting);
    crt_atexit(dtor_141764350);
}
