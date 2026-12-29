// name: Setting_fSubmergedLinearDampingV_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9420 is the setting "fSubmergedLinearDampingV")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9420[];

extern "C" void sub_141774520() {
    DestroySetting<GameSettings>(fSubmergedLinearDampingV_Setting);
}
