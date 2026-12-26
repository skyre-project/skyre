// name: Setting_sLocalSavePath_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077cb8 is the setting "sLocalSavePath:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077cb8[];
extern "C" void Setting_sLocalSavePath_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e410() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077cb8);
    atexit(Setting_sLocalSavePath_General_AtExit);
}
