// name: Setting_fZKeyHeavyWeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa158 is the setting "fZKeyHeavyWeight")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa158[];
extern "C" void dtor_141774e80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061a70() throw(...) {
    AddSetting<GameSettings>(DAT_1420aa158);
    atexit(dtor_141774e80);
}
