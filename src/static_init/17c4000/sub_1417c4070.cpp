// name: Setting_uIBLFBloomRadius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85f8 is the setting "uIBLFBloomRadius:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d85f8[];

extern "C" void sub_1417c4070() {
    DestroySetting<IniSettings>(DAT_1420d85f8);
}
