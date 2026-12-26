// name: Setting_fReflectionRayThickness_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8720 is the setting "fReflectionRayThickness:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8720[];

extern "C" void sub_1417c43e0() {
    DestroySetting<IniSettings>(DAT_1420d8720);
}
