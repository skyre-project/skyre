// name: Setting_fBarterSellMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c88 is the setting "fBarterSellMax")
#include "types/SettingInit.h"
extern "C" char Setting_fBarterSellMax[];

extern "C" void sub_14176e260() {
    DestroySetting<GameSettings>(Setting_fBarterSellMax);
}
