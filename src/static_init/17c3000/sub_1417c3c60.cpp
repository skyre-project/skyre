// name: Setting_bIBLFEnable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7e48 is the setting "bIBLFEnable:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7e48[];

extern "C" void sub_1417c3c60() {
    DestroySetting<IniPrefSettings>(bIBLFEnable_Display_Setting);
}
