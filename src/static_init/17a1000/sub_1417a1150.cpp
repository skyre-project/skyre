// name: Setting_fVATSRangedPercentSneakKill_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9638 is the setting "fVATSRangedPercentSneakKill:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9638[];

extern "C" void sub_1417a1150() {
    DestroySetting<IniSettings>(fVATSRangedPercentSneakKill_VATS_Setting);
}
