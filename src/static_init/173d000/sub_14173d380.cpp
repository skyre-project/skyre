// name: Setting_sMagicDeliveryTargetLocation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ac0 is the setting "sMagicDeliveryTargetLocation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076ac0[];

extern "C" void sub_14173d380() {
    DestroySetting<GameSettings>(sMagicDeliveryTargetLocation_Setting);
}
