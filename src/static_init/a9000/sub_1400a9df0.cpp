// name: Setting_bGamepadLookApplySensitivityThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b85c0 is the setting "bGamepadLookApplySensitivityThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b85c0[];
extern "C" void dtor_14179e4d0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9df0() throw(...) {
    AddSetting<IniSettings>(desc_1420b85c0);
    atexit(dtor_14179e4d0);
}
