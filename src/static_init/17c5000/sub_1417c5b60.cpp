// name: Setting_iLandscapeMultiNormalTilingFactor_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e48 is the setting "iLandscapeMultiNormalTilingFactor:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8e48[];

extern "C" void sub_1417c5b60() {
    DestroySetting<IniSettings>(DAT_1420d8e48);
}
