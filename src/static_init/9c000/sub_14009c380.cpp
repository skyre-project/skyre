// name: Setting_bUseSunbeams_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b60e0 is the setting "bUseSunbeams:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b60e0[];
extern "C" void Setting_bUseSunbeams_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c380() throw(...) {
    AddSetting<IniSettings>(DAT_1420b60e0);
    crt_atexit(Setting_bUseSunbeams_Display_AtExit);
}
