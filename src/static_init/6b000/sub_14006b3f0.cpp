// name: Setting_fVATSCamZoomInTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8f0 is the setting "fVATSCamZoomInTime")
#include "types/SettingInit.h"
extern "C" char desc_1420ad8f0[];
extern "C" void dtor_14177b2d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14006b3f0() throw(...) {
    AddSetting<GameSettings>(desc_1420ad8f0);
    atexit(dtor_14177b2d0);
}
