// name: Setting_fEnchantingRuleOfTwo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420baac8 is the setting "fEnchantingRuleOfTwo")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baac8[];

extern "C" void sub_1417a5cc0() {
    DestroySetting<GameSettings>(fEnchantingRuleOfTwo_Setting);
}
