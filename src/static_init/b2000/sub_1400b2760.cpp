// name: Setting_fOverShoulderRangedMountedPosX_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ba358 is the setting "fOverShoulderRangedMountedPosX")
#include "types/SettingInit.h"
extern "C" char desc_1420ba358[];
extern "C" void dtor_1417a3a40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2760() throw(...) {
    AddSetting<GameSettings>(desc_1420ba358);
    atexit(dtor_1417a3a40);
}
