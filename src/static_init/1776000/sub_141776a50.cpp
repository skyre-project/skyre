// name: Setting_iSkillUsageSneakMinDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9c8 is the setting "iSkillUsageSneakMinDetection")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa9c8[];

extern "C" void sub_141776a50() {
    DestroySetting<GameSettings>(DAT_1420aa9c8);
}
