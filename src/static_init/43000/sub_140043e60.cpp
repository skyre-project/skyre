// name: Setting_fArrowMinDistanceForTrails_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a74a0 is the setting "fArrowMinDistanceForTrails")
#include "types/SettingInit.h"
extern "C" char desc_1420a74a0[];
extern "C" void dtor_141762280();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043e60() throw(...) {
    AddSetting<GameSettings>(desc_1420a74a0);
    atexit(dtor_141762280);
}
