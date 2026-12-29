// name: Setting_bLodZPrepass_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6cb0 is the setting "bLodZPrepass:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6cb0[];

extern "C" void sub_1417c18e0() {
    DestroySetting<IniSettings>(bLodZPrepass_Display_Setting);
}
