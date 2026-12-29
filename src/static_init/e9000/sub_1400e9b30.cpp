// name: Setting_bStaticMenuBackground_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0358 is the setting "bStaticMenuBackground:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0358[];
extern "C" void Setting_bStaticMenuBackground_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9b30() throw(...) {
    AddSetting<IniSettings>(bStaticMenuBackground_Display_Setting);
    crt_atexit(Setting_bStaticMenuBackground_Display_AtExit);
}
