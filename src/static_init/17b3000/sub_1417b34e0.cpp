// name: Setting_iSize_W_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02b0 is the setting "iSize W:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d02b0[];

extern "C" void sub_1417b34e0() {
    DestroySetting<IniPrefSettings>(iSize_W_Display_Setting);
}
