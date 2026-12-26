// name: Setting_sLackRequiredSkillToImprove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afdf8 is the setting "sLackRequiredSkillToImprove")
#include "types/SettingInit.h"
extern "C" char DAT_1420afdf8[];

extern "C" void sub_141780eb0() {
    DestroySetting<GameSettings>(DAT_1420afdf8);
}
