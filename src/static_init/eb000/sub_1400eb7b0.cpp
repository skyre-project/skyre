// name: Setting_bRigidBodyController_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1eb8 is the setting "bRigidBodyController:FootIK")
#include "types/SettingInit.h"
extern "C" char desc_1420d1eb8[];
extern "C" void dtor_1417b41f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb7b0() throw(...) {
    AddSetting<IniSettings>(desc_1420d1eb8);
    crt_atexit(dtor_1417b41f0);
}
