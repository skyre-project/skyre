// name: Setting_bDampenPlayerControls_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b80f0 is the setting "bDampenPlayerControls:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_bDampenPlayerControls_Controls[];
extern "C" void dtor_14179dac0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a8600() throw(...) {
    AddSetting<IniSettings>(Setting_bDampenPlayerControls_Controls);
    atexit(dtor_14179dac0);
}
