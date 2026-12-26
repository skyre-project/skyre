// name: Setting_sNoSitOnOwnedFurniture_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af798 is the setting "sNoSitOnOwnedFurniture")
#include "types/SettingInit.h"
extern "C" char DAT_1420af798[];

extern "C" void sub_141782d50() {
    DestroySetting<GameSettings>(DAT_1420af798);
}
