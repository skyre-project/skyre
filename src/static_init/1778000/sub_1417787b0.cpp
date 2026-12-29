// name: Setting_fMagicResistTargetWillpowerBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aadd0 is the setting "fMagicResistTargetWillpowerBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aadd0[];

extern "C" void sub_1417787b0() {
    DestroySetting<GameSettings>(fMagicResistTargetWillpowerBase_Setting);
}
