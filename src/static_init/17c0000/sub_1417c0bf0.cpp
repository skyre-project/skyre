// name: Setting_iFadeNodeMinNearDistance_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d66b0 is the setting "iFadeNodeMinNearDistance:LOD")
#include "types/SettingInit.h"
extern "C" char DAT_1420d66b0[];

extern "C" void sub_1417c0bf0() {
    DestroySetting<IniSettings>(DAT_1420d66b0);
}
