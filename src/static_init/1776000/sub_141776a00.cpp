// name: Setting_iSkillUsageSneakFullDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9e0 is the setting "iSkillUsageSneakFullDetection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa9e0[];

extern "C" void sub_141776a00() {
    DestroySetting<GameSettings>(iSkillUsageSneakFullDetection_Setting);
}
