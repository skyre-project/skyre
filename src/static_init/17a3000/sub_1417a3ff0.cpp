// name: Setting_fCollisionRecoveryMinDist_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba6b8 is the setting "fCollisionRecoveryMinDist:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba6b8[];

extern "C" void sub_1417a3ff0() {
    DestroySetting<IniSettings>(DAT_1420ba6b8);
}
