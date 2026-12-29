// name: Setting_iSnowSSSCurrentColor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8bf0 is the setting "iSnowSSSCurrentColor:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8bf0[];
extern "C" void Setting_iSnowSSSCurrentColor_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401067c0() throw(...) {
    AddSetting<IniSettings>(iSnowSSSCurrentColor_Display_Setting);
    crt_atexit(Setting_iSnowSSSCurrentColor_Display_AtExit);
}
