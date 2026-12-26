// name: Setting_fControllerBufferDepth_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b80c0 is the setting "fControllerBufferDepth:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fControllerBufferDepth_Controls[];

extern "C" void sub_14179db60() {
    DestroySetting<IniSettings>(Setting_fControllerBufferDepth_Controls);
}
