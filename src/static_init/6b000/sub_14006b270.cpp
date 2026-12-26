// name: Setting_fStatsStarZIncrement_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adab8 is the setting "fStatsStarZIncrement")
#include "types/SettingInit.h"
extern "C" char desc_1420adab8[];
extern "C" void dtor_14177b1e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b270() throw(...) {
    AddSetting<GameSettings>(desc_1420adab8);
    atexit(dtor_14177b1e0);
}
