// name: Setting_sMagicEffectItemPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420764e8 is the setting "sMagicEffectItemPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420764e8[];

extern "C" void sub_14173c490() {
    DestroySetting<GameSettings>(sMagicEffectItemPercent_Setting);
}
