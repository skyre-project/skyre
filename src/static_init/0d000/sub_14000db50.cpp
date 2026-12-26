// name: Setting_uiWaitCellReadyTime_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077be0 is the setting "uiWaitCellReadyTime:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077be0[];
extern "C" void Setting_uiWaitCellReadyTime_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000db50() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077be0);
    atexit(Setting_uiWaitCellReadyTime_General_AtExit);
}
