// name: Setting_sMagicDeliveryTargetActor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076aa8 is the setting "sMagicDeliveryTargetActor")
#include "types/SettingInit.h"
extern "C" char DAT_142076aa8[];

extern "C" void sub_14173d330() {
    DestroySetting<GameSettings>(DAT_142076aa8);
}
