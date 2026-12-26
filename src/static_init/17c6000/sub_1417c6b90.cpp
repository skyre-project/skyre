// name: Setting_fShadowDirectionalBiasScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9510 is the setting "fShadowDirectionalBiasScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9510[];

extern "C" void sub_1417c6b90() {
    DestroySetting<IniSettings>(DAT_1420d9510);
}
