// name: Setting_iLargeIntRefCount_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077c58 is the setting "iLargeIntRefCount:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077c58[];

extern "C" void sub_14173f5a0() {
    DestroySetting<IniSettings>(iLargeIntRefCount_General_Setting);
}
