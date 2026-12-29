// name: Setting_fAIMeleeArmorMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4380 is the setting "fAIMeleeArmorMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4380[];

extern "C" void sub_1417619c0() {
    DestroySetting<GameSettings>(fAIMeleeArmorMult_Setting);
}
