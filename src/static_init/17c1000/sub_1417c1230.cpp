// name: Setting_bCharacterLighting_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6ae8 is the setting "bCharacterLighting:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6ae8[];

extern "C" void sub_1417c1230() {
    DestroySetting<IniSettings>(DAT_1420d6ae8);
}
