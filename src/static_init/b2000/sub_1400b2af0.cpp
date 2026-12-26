// name: Setting_fCameraCasterTargetSize_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba430 is the setting "fCameraCasterTargetSize:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba430[];
extern "C" void dtor_1417a3c80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2af0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba430);
    atexit(dtor_1417a3c80);
}
