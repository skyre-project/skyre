// name: Setting_fGunShellLifetime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f70 is the setting "fGunShellLifetime")
#include "types/SettingInit.h"
extern "C" char desc_1420a5f70[];
extern "C" void dtor_141767050();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bae0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5f70);
    atexit(dtor_141767050);
}
