// name: Setting_bInvertYValues_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83c8 is the setting "bInvertYValues:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b83c8[];

extern "C" void sub_14179e610() {
    DestroySetting<IniPrefSettings>(bInvertYValues_Controls_Setting);
}
