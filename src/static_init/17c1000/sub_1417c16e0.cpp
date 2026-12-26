// name: Setting_uShadowFilterType_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b60 is the setting "uShadowFilterType:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6b60[];

extern "C" void sub_1417c16e0() {
    DestroySetting<IniSettings>(DAT_1420d6b60);
}
