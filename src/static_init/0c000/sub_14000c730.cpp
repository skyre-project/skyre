// name: Setting_sBumpFadeColor_Weather_Init  // src: EXE (the SettingT<INISettingCollection> at 1420777d8 is the setting "sBumpFadeColor:Weather")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420777d8[];
extern "C" void Setting_sBumpFadeColor_Weather_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000c730() throw(...) {
    AddSetting<IniSettings>(g_vftable_1420777d8);
    atexit(Setting_sBumpFadeColor_Weather_AtExit);
}
