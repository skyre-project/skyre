// name: Setting_sSkillsCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abfe8 is the setting "sSkillsCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abfe8[];

extern "C" void sub_141787670() {
    DestroySetting<GameSettings>(sSkillsCount_Setting);
}
