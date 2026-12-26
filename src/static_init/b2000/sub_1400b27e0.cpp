// name: Setting_fOverShoulderRangedMountedPosZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ba370 is the setting "fOverShoulderRangedMountedPosZ")
#include "types/SettingInit.h"
extern "C" char desc_1420ba370[];
extern "C" void dtor_1417a3a90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b27e0() throw(...) {
    AddSetting<GameSettings>(desc_1420ba370);
    atexit(dtor_1417a3a90);
}
