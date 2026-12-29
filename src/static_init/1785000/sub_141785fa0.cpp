// name: Setting_sRepair_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad3e0 is the setting "sRepair")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad3e0[];

extern "C" void sub_141785fa0() {
    DestroySetting<GameSettings>(sRepair_Setting);
}
