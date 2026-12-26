// name: Setting_fStatsStarCameraOffsetX_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adae8 is the setting "fStatsStarCameraOffsetX")
#include "types/SettingInit.h"
extern "C" char desc_1420adae8[];
extern "C" void dtor_14177af10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006adf0() throw(...) {
    AddSetting<GameSettings>(desc_1420adae8);
    atexit(dtor_14177af10);
}
