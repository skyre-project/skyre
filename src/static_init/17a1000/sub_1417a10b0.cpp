// name: Setting_fVATSRangedLowHealthPercent_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9620 is the setting "fVATSRangedLowHealthPercent:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9620[];

extern "C" void sub_1417a10b0() {
    DestroySetting<IniSettings>(DAT_1420b9620);
}
