// name: Setting_fMaxFocusShadowMapDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d9190 is the setting "fMaxFocusShadowMapDistance:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d9190[];

extern "C" void sub_1417c6920() {
    DestroySetting<IniSettings>(DAT_1420d9190);
}
