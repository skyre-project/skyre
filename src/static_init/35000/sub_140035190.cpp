// name: Setting_fCombatApproachTargetSlowdownUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ec0 is the setting "fCombatApproachTargetSlowdownUpdateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a3ec0[];
extern "C" void dtor_141758e10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035190() throw(...) {
    AddSetting<GameSettings>(desc_1420a3ec0);
    atexit(dtor_141758e10);
}
