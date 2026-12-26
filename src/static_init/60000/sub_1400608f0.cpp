// name: Setting_fStatsHealthLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ef8 is the setting "fStatsHealthLevelMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8ef8[];
extern "C" void dtor_141774390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400608f0() throw(...) {
    AddSetting<GameSettings>(g_1420a8ef8);
    atexit(dtor_141774390);
}
