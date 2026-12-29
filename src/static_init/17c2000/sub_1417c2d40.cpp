// name: Setting_bEnableFrontToBackPrepass_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d72c8 is the setting "bEnableFrontToBackPrepass:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d72c8[];

extern "C" void sub_1417c2d40() {
    DestroySetting<IniSettings>(bEnableFrontToBackPrepass_Display_Setting);
}
