// name: Setting_fGunShellCameraDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fb8 is the setting "fGunShellCameraDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a5fb8[];
extern "C" void dtor_141766f60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b960() throw(...) {
    AddSetting<GameSettings>(desc_1420a5fb8);
    atexit(dtor_141766f60);
}
