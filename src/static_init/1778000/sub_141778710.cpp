// name: Setting_fMagicResistActorSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aada0 is the setting "fMagicResistActorSkillBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420aada0[];

extern "C" void sub_141778710() {
    DestroySetting<GameSettings>(DAT_1420aada0);
}
