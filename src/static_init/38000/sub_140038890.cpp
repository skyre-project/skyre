// name: Setting_fCombatDetectionLowPriorityDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a39e0 is the setting "fCombatDetectionLowPriorityDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a39e0[];
extern "C" void dtor_14175b070();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038890() throw(...) {
    AddSetting<GameSettings>(g_1420a39e0);
    atexit(dtor_14175b070);
}
