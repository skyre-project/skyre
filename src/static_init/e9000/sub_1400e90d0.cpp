// name: Setting_iAutoViewLowFrameRate_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cfa20 is the setting "iAutoViewLowFrameRate:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cfa20[];
extern "C" void Setting_iAutoViewLowFrameRate_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e90d0() throw(...) {
    AddSetting<IniSettings>(iAutoViewLowFrameRate_Display_Setting);
    crt_atexit(Setting_iAutoViewLowFrameRate_Display_AtExit);
}
