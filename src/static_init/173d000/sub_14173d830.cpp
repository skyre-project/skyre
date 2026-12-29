// name: Setting_sMagicTypeEnchantment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076958 is the setting "sMagicTypeEnchantment")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076958[];

extern "C" void sub_14173d830() {
    DestroySetting<GameSettings>(sMagicTypeEnchantment_Setting);
}
