// name: Setting_iShaderPackageMemoryCap_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d90d8 is the setting "iShaderPackageMemoryCap:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d90d8[];
extern "C" void Setting_iShaderPackageMemoryCap_Display_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140108dd0() throw(...) {
    AddSetting<IniSettings>(iShaderPackageMemoryCap_Display_Setting);
    crt_atexit(Setting_iShaderPackageMemoryCap_Display_AtExit);
}
