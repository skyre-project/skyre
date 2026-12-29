// name: Setting_fConstructibleSkillUseConst_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac08 is the setting "fConstructibleSkillUseConst")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac08[];

extern "C" void sub_14176ebc0() {
    DestroySetting<GameSettings>(fConstructibleSkillUseConst_Setting);
}
