// name: Setting_sSkillsTitle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abfa0 is the setting "sSkillsTitle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abfa0[];

extern "C" void sub_1417876c0() {
    DestroySetting<GameSettings>(sSkillsTitle_Setting);
}
