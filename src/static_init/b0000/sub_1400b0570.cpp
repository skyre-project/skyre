// name: Setting_fCombatSpeedValueFastWalk_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f10 is the setting "fCombatSpeedValueFastWalk")
#include "types/SettingInit.h"
extern "C" char desc_1420b9f10[];
extern "C" void dtor_1417a2a80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b0570() throw(...) {
    AddSetting<GameSettings>(desc_1420b9f10);
    atexit(dtor_1417a2a80);
}
