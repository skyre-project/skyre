// name: Setting_sMagicDeliveryTouch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a78 is the setting "sMagicDeliveryTouch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076a78[];

extern "C" void sub_14173d3d0() {
    DestroySetting<GameSettings>(sMagicDeliveryTouch_Setting);
}
