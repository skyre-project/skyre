// name: Setting_fAutoDoorActivateDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b090 is the setting "fAutoDoorActivateDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b090[];

extern "C" void sub_141746ea0() {
    DestroySetting<GameSettings>(fAutoDoorActivateDistance_Setting);
}
