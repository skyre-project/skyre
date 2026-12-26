// name: Setting_bVATSForceRanged_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7820 is the setting "bVATSForceRanged:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7820[];

extern "C" void sub_14179cf50() {
    DestroySetting<IniSettings>(DAT_1420b7820);
}
