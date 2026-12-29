// name: Setting_sMagicEffectItemPointsSingular_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076500 is the setting "sMagicEffectItemPointsSingular")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076500[];

extern "C" void sub_14173c530() {
    DestroySetting<GameSettings>(sMagicEffectItemPointsSingular_Setting);
}
