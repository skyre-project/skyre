// name: Setting_bEnableGesturePowerAttackByInput_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8980 is the setting "bEnableGesturePowerAttackByInput:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b8980[];
extern "C" void dtor_14179e340();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a9b90() throw(...) {
    AddSetting<IniSettings>(desc_1420b8980);
    atexit(dtor_14179e340);
}
