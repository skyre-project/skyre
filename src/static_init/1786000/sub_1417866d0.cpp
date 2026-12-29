// name: Setting_sResource_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3b0 is the setting "sResource")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad3b0[];

extern "C" void sub_1417866d0() {
    DestroySetting<GameSettings>(sResource_Setting);
}
