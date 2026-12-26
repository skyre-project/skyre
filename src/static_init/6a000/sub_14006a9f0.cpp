// name: Setting_fStatsCameraFOV_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adba8 is the setting "fStatsCameraFOV")
#include "types/SettingInit.h"
extern "C" char desc_1420adba8[];
extern "C" void dtor_14177ac90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a9f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adba8);
    atexit(dtor_14177ac90);
}
