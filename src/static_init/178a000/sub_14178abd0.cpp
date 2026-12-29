// name: Setting_sActionPointsPunch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ba8 is the setting "sActionPointsPunch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ba8[];

extern "C" void sub_14178abd0() {
    DestroySetting<GameSettings>(sActionPointsPunch_Setting);
}
