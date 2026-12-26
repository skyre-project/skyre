// name: Setting_bGamepadLookApplyMaxedOutAcceleration_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b85a8 is the setting "bGamepadLookApplyMaxedOutAcceleration:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b85a8[];
extern "C" void dtor_14179e480();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9d80() throw(...) {
    AddSetting<IniSettings>(desc_1420b85a8);
    atexit(dtor_14179e480);
}
