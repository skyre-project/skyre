// name: Setting_bTAAWater_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8cc8 is the setting "bTAAWater:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8cc8[];
extern "C" void Setting_bTAAWater_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140106830() throw(...) {
    AddSetting<IniSettings>(bTAAWater_Display_Setting);
    crt_atexit(Setting_bTAAWater_Display_AtExit);
}
