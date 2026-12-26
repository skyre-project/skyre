// name: Setting_bEnableProfiling_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcaf8 is the setting "bEnableProfiling:Papyrus")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcaf8[];

extern "C" void sub_1417adc20() {
    DestroySetting<IniSettings>(DAT_1420bcaf8);
}
