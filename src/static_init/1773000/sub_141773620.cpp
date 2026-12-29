// name: Setting_fRepairSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9168 is the setting "fRepairSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9168[];

extern "C" void sub_141773620() {
    DestroySetting<GameSettings>(fRepairSkillBase_Setting);
}
