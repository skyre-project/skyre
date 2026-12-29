// name: Setting_fLandFriction_Landscape_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b950 is the setting "fLandFriction:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b950[];

extern "C" void sub_1417483c0() {
    DestroySetting<IniSettings>(fLandFriction_Landscape_Setting);
}
