// name: Setting_fCollisionRecoverySpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba6a0 is the setting "fCollisionRecoverySpeed:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba6a0[];

extern "C" void sub_1417a4040() {
    DestroySetting<IniSettings>(fCollisionRecoverySpeed_Camera_Setting);
}
