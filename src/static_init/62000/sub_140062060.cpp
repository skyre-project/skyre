// name: Setting_iActorLuckSkillBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a87c0 is the setting "iActorLuckSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a87c0[];
extern "C" void dtor_141775240();
extern "C" int atexit(void (*)());

extern "C" void sub_140062060() throw(...) {
    AddSetting<GameSettings>(iActorLuckSkillBase_Setting);
    atexit(dtor_141775240);
}
