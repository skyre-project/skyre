// name: Setting_sMagicEffectItemPointsPlural_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076530 is the setting "sMagicEffectItemPointsPlural")
#include "types/SettingInit.h"
extern "C" char DAT_142076530[];

extern "C" void sub_14173c4e0() {
    DestroySetting<GameSettings>(DAT_142076530);
}
