// name: Setting_fCombatDiveBombOffsetPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2750 is the setting "fCombatDiveBombOffsetPercent")
#include "types/SettingInit.h"
extern "C" char g_1420a2750[];
extern "C" void dtor_14175b250();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038b90() throw(...) {
    AddSetting<GameSettings>(g_1420a2750);
    atexit(dtor_14175b250);
}
