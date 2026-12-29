// name: Setting_fTemperingSkillUseItemValExp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab18 is the setting "fTemperingSkillUseItemValExp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aab18[];

extern "C" void sub_1417747f0() {
    DestroySetting<GameSettings>(fTemperingSkillUseItemValExp_Setting);
}
