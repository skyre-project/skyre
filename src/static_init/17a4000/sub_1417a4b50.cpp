// name: Setting_fBookPosWidthPercentage_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba7f8 is the setting "fBookPosWidthPercentage:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookPosWidthPercentage_Interface[];

extern "C" void sub_1417a4b50() {
    DestroySetting<IniSettings>(Setting_fBookPosWidthPercentage_Interface);
}
