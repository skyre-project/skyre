// name: Setting_bReconstructIDTags_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420795d8 is the setting "bReconstructIDTags:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420795d8[];

extern "C" void sub_141742310() {
    DestroySetting<IniSettings>(bReconstructIDTags_General_Setting);
}
