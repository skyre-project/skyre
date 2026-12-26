// name: Setting_fMaxHeightShadowCastingTrees_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d67d8 is the setting "fMaxHeightShadowCastingTrees:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d67d8[];

extern "C" void sub_1417c1080() {
    DestroySetting<IniSettings>(DAT_1420d67d8);
}
