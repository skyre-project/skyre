// name: Setting_fOverShoulderRangedDragonAddY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e80 is the setting "fOverShoulderRangedDragonAddY")
#include "types/SettingInit.h"
extern "C" char desc_1420b3e80[];
extern "C" void dtor_141790ad0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140091150() throw(...) {
    AddSetting<GameSettings>(desc_1420b3e80);
    atexit(dtor_141790ad0);
}
