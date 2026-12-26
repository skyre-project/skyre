// name: Setting_fStatsStarCameraOffsetY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adb00 is the setting "fStatsStarCameraOffsetY")
#include "types/SettingInit.h"
extern "C" char desc_1420adb00[];
extern "C" void dtor_14177af60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006ae70() throw(...) {
    AddSetting<GameSettings>(desc_1420adb00);
    atexit(dtor_14177af60);
}
