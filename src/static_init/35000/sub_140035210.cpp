// name: Setting_fCombatApproachTargetSlowdownVelocityAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ed8 is the setting "fCombatApproachTargetSlowdownVelocityAngle")
#include "types/SettingInit.h"
extern "C" char desc_1420a3ed8[];
extern "C" void dtor_141758e60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035210() throw(...) {
    AddSetting<GameSettings>(desc_1420a3ed8);
    atexit(dtor_141758e60);
}
