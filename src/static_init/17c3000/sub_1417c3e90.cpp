// name: Setting_fIBLFFlaresDispersal_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8508 is the setting "fIBLFFlaresDispersal:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8508[];

extern "C" void sub_1417c3e90() {
    DestroySetting<IniSettings>(fIBLFFlaresDispersal_Display_Setting);
}
