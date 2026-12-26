// name: Setting_fCameraCasterBleedOutSize_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba448 is the setting "fCameraCasterBleedOutSize:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba448[];
extern "C" void dtor_1417a3be0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b29f0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba448);
    atexit(dtor_1417a3be0);
}
