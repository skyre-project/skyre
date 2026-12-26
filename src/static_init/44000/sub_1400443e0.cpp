// name: Setting_fAutoAimMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a52c8 is the setting "fAutoAimMaxDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a52c8[];
extern "C" void dtor_1417625f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400443e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a52c8);
    atexit(dtor_1417625f0);
}
