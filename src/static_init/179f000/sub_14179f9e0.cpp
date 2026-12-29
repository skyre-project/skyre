// name: Setting_iGestureShieldTickBuffer_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b89b0 is the setting "iGestureShieldTickBuffer:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b89b0[];

extern "C" void sub_14179f9e0() {
    DestroySetting<IniSettings>(iGestureShieldTickBuffer_Controls_Setting);
}
