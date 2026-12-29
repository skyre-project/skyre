// name: Setting_iPCStartSpellSkillLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8550 is the setting "iPCStartSpellSkillLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8550[];

extern "C" void sub_141776230() {
    DestroySetting<GameSettings>(iPCStartSpellSkillLevel_Setting);
}
