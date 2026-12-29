// name: Setting_fArmorBaseFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d58 is the setting "fArmorBaseFactor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7d58[];

extern "C" void sub_141761ce0() {
    DestroySetting<GameSettings>(fArmorBaseFactor_Setting);
}
