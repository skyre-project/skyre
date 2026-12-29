// name: Setting_bRigidBodyController_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1eb8 is the setting "bRigidBodyController:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1eb8[];

extern "C" void sub_1417b41f0() {
    DestroySetting<IniSettings>(bRigidBodyController_FootIK_Setting);
}
