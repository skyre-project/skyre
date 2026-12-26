// name: Setting_fStatsStarLookAtZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adb60 is the setting "fStatsStarLookAtZ")
#include "types/SettingInit.h"
extern "C" char desc_1420adb60[];
extern "C" void dtor_14177b0a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b070() throw(...) {
    AddSetting<GameSettings>(desc_1420adb60);
    atexit(dtor_14177b0a0);
}
