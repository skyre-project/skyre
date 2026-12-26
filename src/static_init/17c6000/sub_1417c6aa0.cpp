// name: Setting_bDirShadowMapFullViewPort_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d94c8 is the setting "bDirShadowMapFullViewPort:Display")
#include "types/SettingInit.h"
extern "C" char Setting_bDirShadowMapFullViewPort_Display[];

extern "C" void sub_1417c6aa0() {
    DestroySetting<IniSettings>(Setting_bDirShadowMapFullViewPort_Display);
}
