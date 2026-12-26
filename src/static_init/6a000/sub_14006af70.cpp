// name: Setting_fStatsStarLookAtX_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adb30 is the setting "fStatsStarLookAtX")
#include "types/SettingInit.h"
extern "C" char desc_1420adb30[];
extern "C" void dtor_14177b000();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006af70() throw(...) {
    AddSetting<GameSettings>(desc_1420adb30);
    atexit(dtor_14177b000);
}
