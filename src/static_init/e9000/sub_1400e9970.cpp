// name: Setting_bBorderless_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0328 is the setting "bBorderless:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d0328[];
extern "C" void Setting_bBorderless_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9970() throw(...) {
    AddSetting<IniPrefSettings>(bBorderless_Display_Setting);
    crt_atexit(Setting_bBorderless_Display_AtExit);
}
