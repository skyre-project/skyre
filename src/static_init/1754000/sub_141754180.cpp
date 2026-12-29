// name: Setting_fPickPocketActorSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1190 is the setting "fPickPocketActorSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1190[];

extern "C" void sub_141754180() {
    DestroySetting<GameSettings>(fPickPocketActorSkillBase_Setting);
}
