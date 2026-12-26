// name: Setting_fCombatApproachTargetSlowdownDecelerationMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ef0 is the setting "fCombatApproachTargetSlowdownDecelerationMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a3ef0[];
extern "C" void dtor_141758d70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035090() throw(...) {
    AddSetting<GameSettings>(desc_1420a3ef0);
    atexit(dtor_141758d70);
}
