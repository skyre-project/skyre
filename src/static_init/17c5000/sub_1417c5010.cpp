// name: Setting_bIndEnable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8ad0 is the setting "bIndEnable:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ad0[];

extern "C" void sub_1417c5010() {
    DestroySetting<IniPrefSettings>(bIndEnable_Display_Setting);
}
