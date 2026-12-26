// name: Setting_fEnchantingRuleOfTen_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420baaf8 is the setting "fEnchantingRuleOfTen")
#include "types/SettingInit.h"
extern "C" char DAT_1420baaf8[];

extern "C" void sub_1417a5c70() {
    DestroySetting<GameSettings>(DAT_1420baaf8);
}
