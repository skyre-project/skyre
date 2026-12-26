// name: Setting_fSkillUsageSneakPerSecond_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa9f8 is the setting "fSkillUsageSneakPerSecond")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa9f8[];

extern "C" void sub_141773d50() {
    DestroySetting<GameSettings>(DAT_1420aa9f8);
}
