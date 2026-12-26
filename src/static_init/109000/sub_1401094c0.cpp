// name: Setting_bDirShadowMapFullViewPort_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d94c8 is the setting "bDirShadowMapFullViewPort:Display")
#include "types/SettingInit.h"
extern "C" char Setting_bDirShadowMapFullViewPort_Display[];
extern "C" void Setting_bDirShadowMapFullViewPort_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401094c0() throw(...) {
    AddSetting<IniSettings>(Setting_bDirShadowMapFullViewPort_Display);
    crt_atexit(Setting_bDirShadowMapFullViewPort_Display_AtExit);
}
