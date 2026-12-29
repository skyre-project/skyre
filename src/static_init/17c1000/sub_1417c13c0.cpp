// name: Setting_bShadowsOnGrass_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6a70 is the setting "bShadowsOnGrass:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a70[];

extern "C" void sub_1417c13c0() {
    DestroySetting<IniSettings>(bShadowsOnGrass_Display_Setting);
}
