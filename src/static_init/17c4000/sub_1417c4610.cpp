// name: Setting_bSAODownscaled_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8830 is the setting "bSAODownscaled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8830[];

extern "C" void sub_1417c4610() {
    DestroySetting<IniSettings>(bSAODownscaled_Display_Setting);
}
