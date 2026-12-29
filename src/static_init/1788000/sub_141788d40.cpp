// name: Setting_sWeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5d8 is the setting "sWeight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad5d8[];

extern "C" void sub_141788d40() {
    DestroySetting<GameSettings>(sWeight_Setting);
}
