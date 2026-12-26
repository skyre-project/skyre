// name: Setting_bShowHUDMessages_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc2c0 is the setting "bShowHUDMessages:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc2c0[];

extern "C" void sub_1417abca0() {
    DestroySetting<IniSettings>(DAT_1420bc2c0);
}
