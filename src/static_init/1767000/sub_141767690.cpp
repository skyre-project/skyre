// name: Setting_fGunSpreadSkillMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7698 is the setting "fGunSpreadSkillMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7698[];

extern "C" void sub_141767690() {
    DestroySetting<GameSettings>(fGunSpreadSkillMult_Setting);
}
