// name: Setting_fLegendarySkillResetValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aebf8 is the setting "fLegendarySkillResetValue")
#include "types/SettingInit.h"
extern "C" char DAT_1420aebf8[];

extern "C" void sub_14177a7e0() {
    DestroySetting<GameSettings>(DAT_1420aebf8);
}
