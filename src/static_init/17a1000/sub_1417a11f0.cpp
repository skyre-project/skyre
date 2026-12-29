// name: Setting_fVATSRangedTargetLowLevelMult_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9668 is the setting "fVATSRangedTargetLowLevelMult:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9668[];

extern "C" void sub_1417a11f0() {
    DestroySetting<IniSettings>(fVATSRangedTargetLowLevelMult_VATS_Setting);
}
