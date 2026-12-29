// name: Setting_sMiscQuestDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea30 is the setting "sMiscQuestDescription")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea30[];

extern "C" void sub_141781fe0() {
    DestroySetting<GameSettings>(sMiscQuestDescription_Setting);
}
