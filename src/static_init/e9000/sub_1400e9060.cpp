// name: Setting_iAutoViewHiFrameRate_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cfa38 is the setting "iAutoViewHiFrameRate:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cfa38[];
extern "C" void Setting_iAutoViewHiFrameRate_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9060() throw(...) {
    AddSetting<IniSettings>(iAutoViewHiFrameRate_Display_Setting);
    crt_atexit(Setting_iAutoViewHiFrameRate_Display_AtExit);
}
