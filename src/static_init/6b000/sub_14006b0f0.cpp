// name: Setting_fStatsStarScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adb78 is the setting "fStatsStarScale")
#include "types/SettingInit.h"
extern "C" char desc_1420adb78[];
extern "C" void dtor_14177b0f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b0f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adb78);
    atexit(dtor_14177b0f0);
}
