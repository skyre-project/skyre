// name: Setting_bSAONormalMap_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8848 is the setting "bSAONormalMap:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8848[];

extern "C" void sub_1417c46b0() {
    DestroySetting<IniSettings>(DAT_1420d8848);
}
