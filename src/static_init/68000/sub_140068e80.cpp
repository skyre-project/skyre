// name: Setting_fShockSubSegmentVariance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6d0 is the setting "fShockSubSegmentVariance")
#include "types/SettingInit.h"
extern "C" char desc_1420ab6d0[];
extern "C" void dtor_141779ac0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068e80() throw(...) {
    AddSetting<GameSettings>(desc_1420ab6d0);
    atexit(dtor_141779ac0);
}
