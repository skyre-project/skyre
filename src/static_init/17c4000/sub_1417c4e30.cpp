// name: Setting_bSAO_CS_Downscaled_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8ab8 is the setting "bSAO_CS_Downscaled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8ab8[];

extern "C" void sub_1417c4e30() {
    DestroySetting<IniSettings>(bSAO_CS_Downscaled_Display_Setting);
}
