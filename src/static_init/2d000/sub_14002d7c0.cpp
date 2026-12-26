// name: Setting_fMountedMaxLookingDown_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0458 is the setting "fMountedMaxLookingDown")
#include "types/SettingInit.h"
extern "C" char desc_1420a0458[];
extern "C" void dtor_141753f50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d7c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0458);
    atexit(dtor_141753f50);
}
