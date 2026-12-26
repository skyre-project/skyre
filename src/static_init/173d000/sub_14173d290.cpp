// name: Setting_sMagicDeliveryAimed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076a90 is the setting "sMagicDeliveryAimed")
#include "types/SettingInit.h"
extern "C" char DAT_142076a90[];

extern "C" void sub_14173d290() {
    DestroySetting<GameSettings>(DAT_142076a90);
}
