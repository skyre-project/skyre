// name: Setting_uIBLFBloomRadius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85f8 is the setting "uIBLFBloomRadius:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d85f8[];

extern "C" void sub_1417c4070() {
    DestroySetting<IniSettings>(uIBLFBloomRadius_Display_Setting);
}
