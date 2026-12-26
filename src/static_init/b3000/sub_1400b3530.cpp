// name: Setting_fOverShoulderPosX_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba5f8 is the setting "fOverShoulderPosX:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba5f8[];
extern "C" void dtor_1417a4310();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3530() throw(...) {
    AddSetting<IniSettings>(desc_1420ba5f8);
    atexit(dtor_1417a4310);
}
