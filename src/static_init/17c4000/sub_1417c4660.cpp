// name: Setting_bSAOEnable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d87a0 is the setting "bSAOEnable:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d87a0[];

extern "C" void sub_1417c4660() {
    DestroySetting<IniPrefSettings>(DAT_1420d87a0);
}
