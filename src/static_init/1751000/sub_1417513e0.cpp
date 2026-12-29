// name: Setting_fAvoidPlayerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee98 is the setting "fAvoidPlayerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee98[];

extern "C" void sub_1417513e0() {
    DestroySetting<GameSettings>(fAvoidPlayerDistance_Setting);
}
