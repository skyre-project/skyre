// name: Setting_fStatsStarZInitialOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adad0 is the setting "fStatsStarZInitialOffset")
#include "types/SettingInit.h"
extern "C" char desc_1420adad0[];
extern "C" void dtor_14177b230();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b2f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adad0);
    atexit(dtor_14177b230);
}
