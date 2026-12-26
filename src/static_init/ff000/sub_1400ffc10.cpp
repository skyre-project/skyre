// name: Setting_bCharacterLighting_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6ae8 is the setting "bCharacterLighting:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6ae8[];
extern "C" void Setting_bCharacterLighting_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ffc10() throw(...) {
    AddSetting<IniSettings>(DAT_1420d6ae8);
    crt_atexit(Setting_bCharacterLighting_Display_AtExit);
}
