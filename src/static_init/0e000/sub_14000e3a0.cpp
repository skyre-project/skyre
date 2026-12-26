// name: Setting_sLocalMasterPath_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077ca0 is the setting "sLocalMasterPath:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077ca0[];
extern "C" void Setting_sLocalMasterPath_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e3a0() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077ca0);
    atexit(Setting_sLocalMasterPath_General_AtExit);
}
