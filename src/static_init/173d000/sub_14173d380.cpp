// name: Setting_sMagicDeliveryTargetLocation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ac0 is the setting "sMagicDeliveryTargetLocation")
#include "types/SettingInit.h"
extern "C" char DAT_142076ac0[];

extern "C" void sub_14173d380() {
    DestroySetting<GameSettings>(DAT_142076ac0);
}
