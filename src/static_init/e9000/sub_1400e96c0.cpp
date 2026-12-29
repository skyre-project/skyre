// name: Setting_bAllowShaderCache_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d01e0 is the setting "bAllowShaderCache:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d01e0[];
extern "C" void Setting_bAllowShaderCache_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e96c0() throw(...) {
    AddSetting<IniSettings>(bAllowShaderCache_Display_Setting);
    crt_atexit(Setting_bAllowShaderCache_Display_AtExit);
}
