// name: Setting_iSkillUsageSneakFullDetection_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9e0 is the setting "iSkillUsageSneakFullDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa9e0[];
extern "C" void dtor_141776a00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400641a0() throw(...) {
    AddSetting<GameSettings>(iSkillUsageSneakFullDetection_Setting);
    crt_atexit(dtor_141776a00);
}
