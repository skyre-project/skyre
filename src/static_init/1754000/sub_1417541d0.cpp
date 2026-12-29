// name: Setting_fPickPocketActorSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a11a8 is the setting "fPickPocketActorSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a11a8[];

extern "C" void sub_1417541d0() {
    DestroySetting<GameSettings>(fPickPocketActorSkillMult_Setting);
}
