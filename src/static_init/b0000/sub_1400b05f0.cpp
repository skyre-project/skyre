// name: Setting_fCombatSpeedValueJog_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f28 is the setting "fCombatSpeedValueJog")
#include "types/SettingInit.h"
extern "C" char desc_1420b9f28[];
extern "C" void dtor_1417a2ad0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b05f0() throw(...) {
    AddSetting<GameSettings>(desc_1420b9f28);
    atexit(dtor_1417a2ad0);
}
