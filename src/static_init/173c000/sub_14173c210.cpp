// name: Setting_sMagicEffectItemDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420765f0 is the setting "sMagicEffectItemDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420765f0[];

extern "C" void sub_14173c210() {
    DestroySetting<GameSettings>(sMagicEffectItemDamage_Setting);
}
