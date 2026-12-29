// name: Setting_iAVDSkillsLevelUp_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ca80 is the setting "iAVDSkillsLevelUp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca80[];
extern "C" void Setting_iAVDSkillsLevelUp_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020080() throw(...) {
    AddSetting<GameSettings>(iAVDSkillsLevelUp_Setting);
    crt_atexit(Setting_iAVDSkillsLevelUp_AtExit);
}
