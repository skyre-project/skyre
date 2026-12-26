// name: Setting_fDistanceMultiplier_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420778e0 is the setting "fDistanceMultiplier:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420778e0[];

extern "C" void sub_14173ef60() {
    DestroySetting<IniSettings>(DAT_1420778e0);
}
