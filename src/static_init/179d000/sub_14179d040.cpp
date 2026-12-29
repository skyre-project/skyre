// name: Setting_bVATSRangedSelective_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7880 is the setting "bVATSRangedSelective:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7880[];

extern "C" void sub_14179d040() {
    DestroySetting<IniSettings>(bVATSRangedSelective_VATS_Setting);
}
