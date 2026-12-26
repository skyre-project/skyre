// name: Setting_fTargetSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2bb0 is the setting "fTargetSearchRadius")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2bb0[];

extern "C" void sub_14178cbf0() {
    DestroySetting<GameSettings>(DAT_1420b2bb0);
}
