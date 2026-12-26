// name: Setting_fStatsStarYIncrement_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adaa0 is the setting "fStatsStarYIncrement")
#include "types/SettingInit.h"
extern "C" char desc_1420adaa0[];
extern "C" void dtor_14177b190();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b1f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adaa0);
    atexit(dtor_14177b190);
}
