// name: Setting_fWaterSSRBlurAmount_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e80 is the setting "fWaterSSRBlurAmount:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e80[];

extern "C" void sub_1417c5bb0() {
    DestroySetting<IniSettings>(fWaterSSRBlurAmount_Display_Setting);
}
