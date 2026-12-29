// name: Setting_iArmorWeightShield_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b030 is the setting "iArmorWeightShield")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b030[];

extern "C" void sub_141746990() {
    DestroySetting<GameSettings>(iArmorWeightShield_Setting);
}
