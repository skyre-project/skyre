// name: Setting_fAlchemySkillFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaad0 is the setting "fAlchemySkillFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaad0[];

extern "C" void sub_14176e080() {
    DestroySetting<GameSettings>(fAlchemySkillFactor_Setting);
}
