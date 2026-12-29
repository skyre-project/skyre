// name: Setting_fCombatTeammateFollowRadiusMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b90 is the setting "fCombatTeammateFollowRadiusMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4b90[];
extern "C" void dtor_141765610();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400490e0() throw(...) {
    AddSetting<GameSettings>(fCombatTeammateFollowRadiusMult_Setting);
    crt_atexit(dtor_141765610);
}
