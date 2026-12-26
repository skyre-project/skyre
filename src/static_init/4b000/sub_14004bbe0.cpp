// name: Setting_fGunShellRotateSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f40 is the setting "fGunShellRotateSpeed")
#include "types/SettingInit.h"
extern "C" char desc_1420a5f40[];
extern "C" void dtor_1417670f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bbe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5f40);
    atexit(dtor_1417670f0);
}
