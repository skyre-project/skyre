// name: Setting_bAutoViewDistance_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cfa08 is the setting "bAutoViewDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cfa08[];
extern "C" void Setting_bAutoViewDistance_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e8ff0() throw(...) {
    AddSetting<IniSettings>(bAutoViewDistance_Display_Setting);
    crt_atexit(Setting_bAutoViewDistance_Display_AtExit);
}
