// name: Setting_bModManagerMenuEnabled_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb328 is the setting "bModManagerMenuEnabled:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb328[];

extern "C" void sub_1417a8410() {
    DestroySetting<IniSettings>(bModManagerMenuEnabled_General_Setting);
}
