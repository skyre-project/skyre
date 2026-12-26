// name: Setting_sMagicDeliveryStrike_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076620 is the setting "sMagicDeliveryStrike")
#include "types/SettingInit.h"
extern "C" char DAT_142076620[];

extern "C" void sub_14173c120() {
    DestroySetting<GameSettings>(DAT_142076620);
}
