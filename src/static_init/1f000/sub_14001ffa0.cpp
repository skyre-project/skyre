// name: Setting_iAVDAutoCalcSkillMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ca68 is the setting "iAVDAutoCalcSkillMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ca68[];
extern "C" void Setting_iAVDAutoCalcSkillMax_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001ffa0() throw(...) {
    AddSetting<GameSettings>(iAVDAutoCalcSkillMax_Setting);
    crt_atexit(Setting_iAVDAutoCalcSkillMax_AtExit);
}
