// name: Setting_sMasterDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079130 is the setting "sMasterDisplayName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079130[];

extern "C" void sub_141741510() {
    DestroySetting<GameSettings>(sMasterDisplayName_Setting);
}
