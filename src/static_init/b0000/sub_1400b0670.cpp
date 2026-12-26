// name: Setting_fCombatSpeedValueRun_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f40 is the setting "fCombatSpeedValueRun")
#include "types/SettingInit.h"
extern "C" char desc_1420b9f40[];
extern "C" void dtor_1417a2b20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b0670() throw(...) {
    AddSetting<GameSettings>(desc_1420b9f40);
    atexit(dtor_1417a2b20);
}
