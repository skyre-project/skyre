// name: Setting_fBookPosHeightPercentage_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba7e0 is the setting "fBookPosHeightPercentage:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookPosHeightPercentage_Interface[];

extern "C" void sub_1417a4b00() {
    DestroySetting<IniSettings>(Setting_fBookPosHeightPercentage_Interface);
}
