// name: Setting_sCanNotEquipWornEnchantment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca38 is the setting "sCanNotEquipWornEnchantment")
#include "types/SettingInit.h"
extern "C" char DAT_1420aca38[];

extern "C" void sub_14177cb80() {
    DestroySetting<GameSettings>(DAT_1420aca38);
}
