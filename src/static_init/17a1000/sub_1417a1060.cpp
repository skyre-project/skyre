// name: Setting_fVATSRangedLongDistance_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9698 is the setting "fVATSRangedLongDistance:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9698[];

extern "C" void sub_1417a1060() {
    DestroySetting<IniSettings>(fVATSRangedLongDistance_VATS_Setting);
}
