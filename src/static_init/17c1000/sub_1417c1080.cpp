// name: Setting_fMaxHeightShadowCastingTrees_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d67d8 is the setting "fMaxHeightShadowCastingTrees:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d67d8[];

extern "C" void sub_1417c1080() {
    DestroySetting<IniSettings>(fMaxHeightShadowCastingTrees_Display_Setting);
}
