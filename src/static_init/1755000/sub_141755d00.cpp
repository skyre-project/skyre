// name: Setting_fSneakPerceptionSkillMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ed60 is the setting "fSneakPerceptionSkillMin")
#include "types/SettingInit.h"
extern "C" char DAT_14209ed60[];

extern "C" void sub_141755d00() {
    DestroySetting<GameSettings>(DAT_14209ed60);
}
