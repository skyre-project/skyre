// name: Setting_uLMaxCellDemotePerFrame_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b638 is the setting "uLMaxCellDemotePerFrame:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b638[];
extern "C" void Setting_uLMaxCellDemotePerFrame_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019660() throw(...) {
    AddSetting<IniSettings>(uLMaxCellDemotePerFrame_General_Setting);
    crt_atexit(Setting_uLMaxCellDemotePerFrame_General_AtExit);
}
