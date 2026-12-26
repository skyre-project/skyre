// name: Setting_fShadowBiasScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9078 is the setting "fShadowBiasScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9078[];

extern "C" void sub_1417c6520() {
    DestroySetting<IniSettings>(DAT_1420d9078);
}
