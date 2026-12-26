// name: Setting_fGunShellDirectionRandomize_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f88 is the setting "fGunShellDirectionRandomize")
#include "types/SettingInit.h"
extern "C" char desc_1420a5f88[];
extern "C" void dtor_141766fb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b9e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5f88);
    atexit(dtor_141766fb0);
}
