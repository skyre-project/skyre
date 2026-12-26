// name: Setting_fCombatApproachTargetSprintStopRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e60 is the setting "fCombatApproachTargetSprintStopRange")
#include "types/SettingInit.h"
extern "C" char desc_1420a3e60[];
extern "C" void dtor_141758f00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035310() throw(...) {
    AddSetting<GameSettings>(desc_1420a3e60);
    atexit(dtor_141758f00);
}
