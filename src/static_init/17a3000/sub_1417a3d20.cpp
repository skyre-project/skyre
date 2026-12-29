// name: Setting_fHorseDismountYawCorrection_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba4d8 is the setting "fHorseDismountYawCorrection:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba4d8[];

extern "C" void sub_1417a3d20() {
    DestroySetting<IniSettings>(fHorseDismountYawCorrection_Camera_Setting);
}
