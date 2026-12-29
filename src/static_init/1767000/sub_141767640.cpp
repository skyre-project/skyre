// name: Setting_fGunSpreadSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7680 is the setting "fGunSpreadSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7680[];

extern "C" void sub_141767640() {
    DestroySetting<GameSettings>(fGunSpreadSkillBase_Setting);
}
