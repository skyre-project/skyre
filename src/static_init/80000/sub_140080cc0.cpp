// name: Setting_fActionPointsAttackOneHandMelee_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ab8 is the setting "fActionPointsAttackOneHandMelee")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ab8[];
extern "C" void dtor_14178a5e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080cc0() throw(...) {
    AddSetting<GameSettings>(fActionPointsAttackOneHandMelee_Setting);
    crt_atexit(dtor_14178a5e0);
}
