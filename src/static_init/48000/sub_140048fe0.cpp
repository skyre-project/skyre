// name: Setting_fCombatTeammateFollowRadiusBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4bc0 is the setting "fCombatTeammateFollowRadiusBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4bc0[];
extern "C" void dtor_141765570();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140048fe0() throw(...) {
    AddSetting<GameSettings>(fCombatTeammateFollowRadiusBase_Setting);
    crt_atexit(dtor_141765570);
}
