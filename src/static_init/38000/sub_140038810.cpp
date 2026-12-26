// name: Setting_fCombatDetectionLowDetectionDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a39c8 is the setting "fCombatDetectionLowDetectionDistance")
#include "types/SettingInit.h"
extern "C" char g_1420a39c8[];
extern "C" void dtor_14175b020();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038810() throw(...) {
    AddSetting<GameSettings>(g_1420a39c8);
    atexit(dtor_14175b020);
}
