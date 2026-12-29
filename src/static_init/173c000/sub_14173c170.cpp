// name: Setting_sMagicEffectItemAbsorb_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076608 is the setting "sMagicEffectItemAbsorb")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076608[];

extern "C" void sub_14173c170() {
    DestroySetting<GameSettings>(sMagicEffectItemAbsorb_Setting);
}
