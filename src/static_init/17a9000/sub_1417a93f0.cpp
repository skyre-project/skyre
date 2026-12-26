// name: Setting_rUIMistMenu_AmbientXNegRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb680 is the setting "rUIMistMenu_AmbientXNegRGB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb680[];

extern "C" void sub_1417a93f0() {
    DestroySetting<IniSettings>(DAT_1420bb680);
}
