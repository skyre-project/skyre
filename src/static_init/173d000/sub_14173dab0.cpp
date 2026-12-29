// name: Setting_sMagicTypeStaffEnchantment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420769e8 is the setting "sMagicTypeStaffEnchantment")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420769e8[];

extern "C" void sub_14173dab0() {
    DestroySetting<GameSettings>(sMagicTypeStaffEnchantment_Setting);
}
