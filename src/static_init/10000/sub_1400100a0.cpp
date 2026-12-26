// name: Setting_iMaxSkinDecalsPerFrame_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079220 is the setting "iMaxSkinDecalsPerFrame:Display")
#include "types/SettingInit.h"
extern "C" char g_142079220[];
extern "C" void dtor_141741b00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400100a0() throw(...) {
    AddSetting<IniPrefSettings>(g_142079220);
    atexit(dtor_141741b00);
}
