// name: Setting_fVATSMaxChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a79b0 is the setting "fVATSMaxChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a79b0[];

extern "C" void sub_14176a9d0() {
    DestroySetting<GameSettings>(fVATSMaxChance_Setting);
}
