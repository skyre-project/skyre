// name: Setting_iLocation_X_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d02e0 is the setting "iLocation X:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d02e0[];
extern "C" void Setting_iLocation_X_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ea300() throw(...) {
    AddSetting<IniSettings>(DAT_1420d02e0);
    crt_atexit(Setting_iLocation_X_Display_AtExit);
}
