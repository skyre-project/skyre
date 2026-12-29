// name: Setting_iClassBard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9900 is the setting "iClassBard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9900[];

extern "C" void sub_141775470() {
    DestroySetting<GameSettings>(iClassBard_Setting);
}
