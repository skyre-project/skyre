// name: Setting_iSkillUsageSneakMinDetection_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9c8 is the setting "iSkillUsageSneakMinDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa9c8[];
extern "C" void dtor_141776a50();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140064210() throw(...) {
    AddSetting<GameSettings>(iSkillUsageSneakMinDetection_Setting);
    crt_atexit(dtor_141776a50);
}
