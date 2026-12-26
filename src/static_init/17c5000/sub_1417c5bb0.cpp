// name: Setting_fWaterSSRBlurAmount_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e80 is the setting "fWaterSSRBlurAmount:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8e80[];

extern "C" void sub_1417c5bb0() {
    DestroySetting<IniSettings>(DAT_1420d8e80);
}
