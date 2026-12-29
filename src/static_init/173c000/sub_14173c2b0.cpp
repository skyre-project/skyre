// name: Setting_sMagicEffectItemFeet_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076548 is the setting "sMagicEffectItemFeet")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076548[];

extern "C" void sub_14173c2b0() {
    DestroySetting<GameSettings>(sMagicEffectItemFeet_Setting);
}
