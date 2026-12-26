// name: Setting_fGunShellEjectSpeed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f58 is the setting "fGunShellEjectSpeed")
#include "types/SettingInit.h"
extern "C" char desc_1420a5f58[];
extern "C" void dtor_141767000();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ba60() throw(...) {
    AddSetting<GameSettings>(desc_1420a5f58);
    atexit(dtor_141767000);
}
