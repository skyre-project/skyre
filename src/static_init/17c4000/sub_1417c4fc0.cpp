// name: Setting_bIndDownscaled_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8b30 is the setting "bIndDownscaled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8b30[];

extern "C" void sub_1417c4fc0() {
    DestroySetting<IniSettings>(bIndDownscaled_Display_Setting);
}
