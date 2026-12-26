// name: Setting_bEnableGestureDualSwing_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8950 is the setting "bEnableGestureDualSwing:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8950[];
extern "C" void dtor_14179e2a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9ab0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8950);
    atexit(dtor_14179e2a0);
}
