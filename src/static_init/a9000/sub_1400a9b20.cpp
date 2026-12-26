// name: Setting_bEnableGesturePowerAttackByAccel_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8968 is the setting "bEnableGesturePowerAttackByAccel:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8968[];
extern "C" void dtor_14179e2f0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9b20() throw(...) {
    AddSetting<IniSettings>(desc_1420b8968);
    atexit(dtor_14179e2f0);
}
