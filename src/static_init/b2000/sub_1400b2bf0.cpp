// name: Setting_fHorseDismountYawCorrection_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba4d8 is the setting "fHorseDismountYawCorrection:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba4d8[];
extern "C" void dtor_1417a3d20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b2bf0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba4d8);
    atexit(dtor_1417a3d20);
}
