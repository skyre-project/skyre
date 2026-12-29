// name: Setting_iSneakSkillUseDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f1e0 is the setting "iSneakSkillUseDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f1e0[];

extern "C" void sub_141757c90() {
    DestroySetting<GameSettings>(iSneakSkillUseDistance_Setting);
}
