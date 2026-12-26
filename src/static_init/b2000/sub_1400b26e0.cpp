// name: Setting_fOverShoulderRangedMountedAddY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ba388 is the setting "fOverShoulderRangedMountedAddY")
#include "types/SettingInit.h"
extern "C" char desc_1420ba388[];
extern "C" void dtor_1417a39f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b26e0() throw(...) {
    AddSetting<GameSettings>(desc_1420ba388);
    atexit(dtor_1417a39f0);
}
