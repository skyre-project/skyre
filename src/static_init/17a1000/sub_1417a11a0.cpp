// name: Setting_fVATSRangedPercentTargetNoThreat_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9650 is the setting "fVATSRangedPercentTargetNoThreat:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9650[];

extern "C" void sub_1417a11a0() {
    DestroySetting<IniSettings>(DAT_1420b9650);
}
