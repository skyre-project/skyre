// name: Setting_sRSMName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1d8 is the setting "sRSMName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae1d8[];

extern "C" void sub_141785730() {
    DestroySetting<GameSettings>(sRSMName_Setting);
}
