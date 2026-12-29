// name: Setting_bShowLoadingAreaMessage_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077790 is the setting "bShowLoadingAreaMessage:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077790[];

extern "C" void sub_14173ece0() {
    DestroySetting<IniSettings>(bShowLoadingAreaMessage_General_Setting);
}
