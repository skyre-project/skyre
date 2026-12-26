// name: Setting_fArrowBowFastMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a73e0 is the setting "fArrowBowFastMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a73e0[];
extern "C" void dtor_141761fb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400439e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a73e0);
    atexit(dtor_141761fb0);
}
