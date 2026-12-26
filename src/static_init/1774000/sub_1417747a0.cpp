// name: Setting_fTemperingSkillUseItemValConst_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab30 is the setting "fTemperingSkillUseItemValConst")
#include "types/SettingInit.h"
extern "C" char DAT_1420aab30[];

extern "C" void sub_1417747a0() {
    DestroySetting<GameSettings>(DAT_1420aab30);
}
