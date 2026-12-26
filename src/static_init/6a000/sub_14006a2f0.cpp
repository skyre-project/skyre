// name: Setting_fLoadingWheelScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adda0 is the setting "fLoadingWheelScale")
#include "types/SettingInit.h"
extern "C" char desc_1420adda0[];
extern "C" void dtor_14177a830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006a2f0() throw(...) {
    AddSetting<GameSettings>(desc_1420adda0);
    atexit(dtor_14177a830);
}
