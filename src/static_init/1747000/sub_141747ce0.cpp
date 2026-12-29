// name: Setting_uLMaxCellDemotePerFrame_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b638 is the setting "uLMaxCellDemotePerFrame:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b638[];

extern "C" void sub_141747ce0() {
    DestroySetting<IniSettings>(uLMaxCellDemotePerFrame_General_Setting);
}
