// name: Setting_iArrestOnSightViolent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a07d0 is the setting "iArrestOnSightViolent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a07d0[];

extern "C" void sub_141756de0() {
    DestroySetting<GameSettings>(iArrestOnSightViolent_Setting);
}
