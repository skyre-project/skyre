// name: Setting_iAVDSkillStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209cab0 is the setting "iAVDSkillStart")
#include "types/SettingInit.h"
extern "C" char DAT_14209cab0[];
extern "C" void Setting_iAVDSkillStart_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140020010() throw(...) {
    AddSetting<GameSettings>(DAT_14209cab0);
    crt_atexit(Setting_iAVDSkillStart_AtExit);
}
