// name: Setting_fGunDecalCameraDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fd0 is the setting "fGunDecalCameraDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a5fd0[];
extern "C" void dtor_141766e70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b7e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5fd0);
    atexit(dtor_141766e70);
}
