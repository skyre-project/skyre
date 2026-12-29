// name: Setting_uiResolutionChangeInterval_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0490 is the setting "uiResolutionChangeInterval:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0490[];
extern "C" void Setting_uiResolutionChangeInterval_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea4c0() throw(...) {
    AddSetting<IniSettings>(uiResolutionChangeInterval_Display_Setting);
    crt_atexit(Setting_uiResolutionChangeInterval_Display_AtExit);
}
