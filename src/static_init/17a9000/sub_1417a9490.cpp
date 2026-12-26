// name: Setting_rUIMistMenu_AmbientYNegRGB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb6b0 is the setting "rUIMistMenu_AmbientYNegRGB:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb6b0[];

extern "C" void sub_1417a9490() {
    DestroySetting<IniSettings>(DAT_1420bb6b0);
}
