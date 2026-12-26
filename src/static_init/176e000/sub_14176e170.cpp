// name: Setting_fBarterBuyMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c70 is the setting "fBarterBuyMin")
#include "types/SettingInit.h"
extern "C" char Setting_fBarterBuyMin[];

extern "C" void sub_14176e170() {
    DestroySetting<GameSettings>(Setting_fBarterBuyMin);
}
