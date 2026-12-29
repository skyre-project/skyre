// name: Setting_bIndNormalMap_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b48 is the setting "bIndNormalMap:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b48[];

extern "C" void sub_1417c5060() {
    DestroySetting<IniSettings>(bIndNormalMap_Display_Setting);
}
