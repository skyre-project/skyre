// name: Setting_uIBLFLateralRepeat_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8628 is the setting "uIBLFLateralRepeat:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8628[];
extern "C" void Setting_uIBLFLateralRepeat_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104c10() throw(...) {
    AddSetting<IniSettings>(uIBLFLateralRepeat_Display_Setting);
    crt_atexit(Setting_uIBLFLateralRepeat_Display_AtExit);
}
