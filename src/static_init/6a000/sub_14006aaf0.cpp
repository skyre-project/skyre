// name: Setting_fStatsLineScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adb90 is the setting "fStatsLineScale")
#include "types/SettingInit.h"
extern "C" char desc_1420adb90[];
extern "C" void dtor_14177ad30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006aaf0() throw(...) {
    AddSetting<GameSettings>(desc_1420adb90);
    atexit(dtor_14177ad30);
}
