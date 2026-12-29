// name: Setting_fSneakPerceptionSkillMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed60 is the setting "fSneakPerceptionSkillMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ed60[];

extern "C" void sub_141755d00() {
    DestroySetting<GameSettings>(fSneakPerceptionSkillMin_Setting);
}
