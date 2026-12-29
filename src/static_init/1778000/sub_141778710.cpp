// name: Setting_fMagicResistActorSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aada0 is the setting "fMagicResistActorSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aada0[];

extern "C" void sub_141778710() {
    DestroySetting<GameSettings>(fMagicResistActorSkillBase_Setting);
}
