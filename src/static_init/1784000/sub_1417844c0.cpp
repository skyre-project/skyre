// name: Setting_sQuantity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad5a8 is the setting "sQuantity")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad5a8[];

extern "C" void sub_1417844c0() {
    DestroySetting<GameSettings>(sQuantity_Setting);
}
