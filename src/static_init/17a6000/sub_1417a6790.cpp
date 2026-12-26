// name: Setting_bShowCrosshair_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bac68 is the setting "bShowCrosshair:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_bShowCrosshair_Interface[];

extern "C" void sub_1417a6790() {
    DestroySetting<IniSettings>(Setting_bShowCrosshair_Interface);
}
