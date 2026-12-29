// name: Setting_sMagicDeliveryStrike_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076620 is the setting "sMagicDeliveryStrike")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076620[];

extern "C" void sub_14173c120() {
    DestroySetting<GameSettings>(sMagicDeliveryStrike_Setting);
}
