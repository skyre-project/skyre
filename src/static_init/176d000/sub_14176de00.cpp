// name: Setting_fActorLuckSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87d8 is the setting "fActorLuckSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a87d8[];

extern "C" void sub_14176de00() {
    DestroySetting<GameSettings>(fActorLuckSkillMult_Setting);
}
