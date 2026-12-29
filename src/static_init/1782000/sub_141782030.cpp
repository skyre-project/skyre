// name: Setting_sMiscQuestName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea18 is the setting "sMiscQuestName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea18[];

extern "C" void sub_141782030() {
    DestroySetting<GameSettings>(sMiscQuestName_Setting);
}
