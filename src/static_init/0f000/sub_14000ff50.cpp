// name: Setting_iMaxDecalsPerFrame_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 142079208 is the setting "iMaxDecalsPerFrame:Display")
#include "types/SettingInit.h"
extern "C" char g_142079208[];
extern "C" void dtor_141741a10();
extern "C" int atexit(void (*)());

extern "C" void sub_14000ff50() throw(...) {
    AddSetting<IniPrefSettings>(g_142079208);
    atexit(dtor_141741a10);
}
