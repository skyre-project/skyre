// name: Setting_fCombatApproachTargetUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ea8 is the setting "fCombatApproachTargetUpdateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a3ea8[];
extern "C" void dtor_141758f50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035390() throw(...) {
    AddSetting<GameSettings>(desc_1420a3ea8);
    atexit(dtor_141758f50);
}
