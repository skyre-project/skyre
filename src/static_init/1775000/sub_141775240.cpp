// name: Setting_iActorLuckSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87c0 is the setting "iActorLuckSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a87c0[];

extern "C" void sub_141775240() {
    DestroySetting<GameSettings>(iActorLuckSkillBase_Setting);
}
