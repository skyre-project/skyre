// name: Setting_sMagicDeliveryTouch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a78 is the setting "sMagicDeliveryTouch")
#include "types/SettingInit.h"
extern "C" char DAT_142076a78[];

extern "C" void sub_14173d3d0() {
    DestroySetting<GameSettings>(DAT_142076a78);
}
