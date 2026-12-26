// name: Setting_fBlockSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7170 is the setting "fBlockSkillBase")
#include "types/SettingInit.h"
extern "C" char DAT_1420a7170[];

extern "C" void sub_141762910() {
    DestroySetting<GameSettings>(DAT_1420a7170);
}
