// name: Setting_bDisableDuplicateReferenceCheck_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ce8 is the setting "bDisableDuplicateReferenceCheck:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077ce8[];

extern "C" void sub_141740180() {
    DestroySetting<IniSettings>(bDisableDuplicateReferenceCheck_General_Setting);
}
