// name: Setting_bGestureEngageButtonsRequired_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8938 is the setting "bGestureEngageButtonsRequired:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8938[];
extern "C" void dtor_14179e5c0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9f40() throw(...) {
    AddSetting<IniSettings>(desc_1420b8938);
    atexit(dtor_14179e5c0);
}
