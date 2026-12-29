// name: Setting_fTriggerAvoidPlayerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eeb0 is the setting "fTriggerAvoidPlayerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eeb0[];

extern "C" void sub_1417567f0() {
    DestroySetting<GameSettings>(fTriggerAvoidPlayerDistance_Setting);
}
