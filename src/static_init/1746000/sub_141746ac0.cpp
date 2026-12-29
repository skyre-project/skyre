// name: Setting_sArmorWeightNone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207afa0 is the setting "sArmorWeightNone")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207afa0[];

extern "C" void sub_141746ac0() {
    DestroySetting<GameSettings>(sArmorWeightNone_Setting);
}
