// name: Setting_iMountedGestureAttackBuffer_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b89c8 is the setting "iMountedGestureAttackBuffer:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b89c8[];
extern "C" void dtor_14179fa30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400abea0() throw(...) {
    AddSetting<IniSettings>(desc_1420b89c8);
    atexit(dtor_14179fa30);
}
