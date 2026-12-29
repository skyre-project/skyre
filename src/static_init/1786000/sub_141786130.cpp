// name: Setting_sRepairSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad410 is the setting "sRepairSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad410[];

extern "C" void sub_141786130() {
    DestroySetting<GameSettings>(sRepairSkill_Setting);
}
