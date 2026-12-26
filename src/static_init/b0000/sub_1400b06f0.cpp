// name: Setting_fCombatSpeedValueWalk_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b9ef8 is the setting "fCombatSpeedValueWalk")
#include "types/SettingInit.h"
extern "C" char desc_1420b9ef8[];
extern "C" void dtor_1417a2b70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b06f0() throw(...) {
    AddSetting<GameSettings>(desc_1420b9ef8);
    atexit(dtor_1417a2b70);
}
