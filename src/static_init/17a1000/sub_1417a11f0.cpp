// name: Setting_fVATSRangedTargetLowLevelMult_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9668 is the setting "fVATSRangedTargetLowLevelMult:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9668[];

extern "C" void sub_1417a11f0() {
    DestroySetting<IniSettings>(DAT_1420b9668);
}
