// name: Setting_fCombatDetectionVeryLowPriorityDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a39f8 is the setting "fCombatDetectionVeryLowPriorityDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a39f8[];
extern "C" void dtor_14175b160();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038a10() throw(...) {
    AddSetting<GameSettings>(g_1420a39f8);
    atexit(dtor_14175b160);
}
