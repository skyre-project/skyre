// name: Setting_fStatsStarXIncrement_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ada88 is the setting "fStatsStarXIncrement")
#include "types/SettingInit.h"
extern "C" char desc_1420ada88[];
extern "C" void dtor_14177b140();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b170() throw(...) {
    AddSetting<GameSettings>(desc_1420ada88);
    atexit(dtor_14177b140);
}
