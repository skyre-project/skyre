// name: Setting_fWortFailSkillUseMagnitude_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab118 is the setting "fWortFailSkillUseMagnitude")
#include "types/SettingInit.h"
extern "C" char Setting_fWortFailSkillUseMagnitude[];

extern "C" void sub_141779d90() {
    DestroySetting<GameSettings>(Setting_fWortFailSkillUseMagnitude);
}
