// name: Setting_fGunShellRotateRandomize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fa0 is the setting "fGunShellRotateRandomize")
#include "types/SettingInit.h"
extern "C" char desc_1420a5fa0[];
extern "C" void dtor_1417670a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bb60() throw(...) {
    AddSetting<GameSettings>(desc_1420a5fa0);
    atexit(dtor_1417670a0);
}
