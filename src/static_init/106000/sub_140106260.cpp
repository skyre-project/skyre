// name: Setting_bIndEnable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8ad0 is the setting "bIndEnable:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8ad0[];
extern "C" void Setting_bIndEnable_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140106260() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d8ad0);
    crt_atexit(Setting_bIndEnable_Display_AtExit);
}
