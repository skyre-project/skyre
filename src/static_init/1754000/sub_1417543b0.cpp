// name: Setting_fPickPocketTargetSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a11c0 is the setting "fPickPocketTargetSkillBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a11c0[];

extern "C" void sub_1417543b0() {
    DestroySetting<GameSettings>(fPickPocketTargetSkillBase_Setting);
}
