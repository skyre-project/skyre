// name: Setting_iArmorDamageGauntletsChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c70 is the setting "iArmorDamageGauntletsChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5c70[];

extern "C" void sub_14176cbe0() {
    DestroySetting<GameSettings>(iArmorDamageGauntletsChance_Setting);
}
