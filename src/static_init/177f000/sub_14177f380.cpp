// name: Setting_sFailedActivation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea48 is the setting "sFailedActivation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea48[];

extern "C" void sub_14177f380() {
    DestroySetting<GameSettings>(sFailedActivation_Setting);
}
