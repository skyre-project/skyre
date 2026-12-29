// name: Setting_uIBLFLensesCount_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d84f0 is the setting "uIBLFLensesCount:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d84f0[];
extern "C" void Setting_uIBLFLensesCount_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140104c80() throw(...) {
    AddSetting<IniSettings>(uIBLFLensesCount_Display_Setting);
    crt_atexit(Setting_uIBLFLensesCount_Display_AtExit);
}
