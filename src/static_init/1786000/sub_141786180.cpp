// name: Setting_sRepairSkillTooLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4a0 is the setting "sRepairSkillTooLow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad4a0[];

extern "C" void sub_141786180() {
    DestroySetting<GameSettings>(sRepairSkillTooLow_Setting);
}
