// name: Setting_fVATSRangedLongDistance_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9698 is the setting "fVATSRangedLongDistance:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9698[];

extern "C" void sub_1417a1060() {
    DestroySetting<IniSettings>(DAT_1420b9698);
}
