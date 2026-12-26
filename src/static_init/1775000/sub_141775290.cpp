// name: Setting_iArmorBaseSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87f0 is the setting "iArmorBaseSkill")
#include "types/SettingInit.h"
extern "C" char DAT_1420a87f0[];

extern "C" void sub_141775290() {
    DestroySetting<GameSettings>(DAT_1420a87f0);
}
