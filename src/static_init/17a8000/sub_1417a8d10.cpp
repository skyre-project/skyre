// name: Setting_fUILogoModel_ThumbstickToPanSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb590 is the setting "fUILogoModel_ThumbstickToPanSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb590[];

extern "C" void sub_1417a8d10() {
    DestroySetting<IniSettings>(DAT_1420bb590);
}
