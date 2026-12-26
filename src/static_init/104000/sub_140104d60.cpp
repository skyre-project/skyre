// name: Setting_bProjectileOnReflection_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8738 is the setting "bProjectileOnReflection:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8738[];
extern "C" void Setting_bProjectileOnReflection_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104d60() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8738);
    crt_atexit(Setting_bProjectileOnReflection_Display_AtExit);
}
