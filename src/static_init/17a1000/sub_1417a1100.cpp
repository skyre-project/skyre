// name: Setting_fVATSRangedPercentMin_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9680 is the setting "fVATSRangedPercentMin:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9680[];

extern "C" void sub_1417a1100() {
    DestroySetting<IniSettings>(fVATSRangedPercentMin_VATS_Setting);
}
