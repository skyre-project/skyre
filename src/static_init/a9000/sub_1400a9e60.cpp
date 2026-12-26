// name: Setting_bGamepadLookApplySnapToAxis_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8590 is the setting "bGamepadLookApplySnapToAxis:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8590[];
extern "C" void dtor_14179e520();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9e60() throw(...) {
    AddSetting<IniSettings>(desc_1420b8590);
    atexit(dtor_14179e520);
}
