// name: Setting_fStatsStarCameraOffsetZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adb18 is the setting "fStatsStarCameraOffsetZ")
#include "types/SettingInit.h"
extern "C" char desc_1420adb18[];
extern "C" void dtor_14177afb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006aef0() throw(...) {
    AddSetting<GameSettings>(desc_1420adb18);
    atexit(dtor_14177afb0);
}
