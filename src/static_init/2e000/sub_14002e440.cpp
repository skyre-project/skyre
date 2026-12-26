// name: Setting_fPlayerDetectionSneakBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1160 is the setting "fPlayerDetectionSneakBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a1160[];
extern "C" void dtor_141754720();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e440() throw(...) {
    AddSetting<GameSettings>(desc_1420a1160);
    atexit(dtor_141754720);
}
