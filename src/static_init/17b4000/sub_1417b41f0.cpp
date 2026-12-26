// name: Setting_bRigidBodyController_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1eb8 is the setting "bRigidBodyController:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1eb8[];

extern "C" void sub_1417b41f0() {
    DestroySetting<IniSettings>(DAT_1420d1eb8);
}
