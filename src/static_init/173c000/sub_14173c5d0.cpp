// name: Setting_sMagicEffectItemSecondsPlural_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076518 is the setting "sMagicEffectItemSecondsPlural")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076518[];

extern "C" void sub_14173c5d0() {
    DestroySetting<GameSettings>(sMagicEffectItemSecondsPlural_Setting);
}
