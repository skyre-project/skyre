// name: Setting_fCombatApproachTargetSprintStopMovingRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e78 is the setting "fCombatApproachTargetSprintStopMovingRange")
#include "types/SettingInit.h"
extern "C" char desc_1420a3e78[];
extern "C" void dtor_141758eb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035290() throw(...) {
    AddSetting<GameSettings>(desc_1420a3e78);
    atexit(dtor_141758eb0);
}
