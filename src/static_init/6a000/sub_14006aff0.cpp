// name: Setting_fStatsStarLookAtY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adb48 is the setting "fStatsStarLookAtY")
#include "types/SettingInit.h"
extern "C" char desc_1420adb48[];
extern "C" void dtor_14177b050();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006aff0() throw(...) {
    AddSetting<GameSettings>(desc_1420adb48);
    atexit(dtor_14177b050);
}
