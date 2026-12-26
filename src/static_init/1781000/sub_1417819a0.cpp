// name: Setting_sMapMarkerAdded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad218 is the setting "sMapMarkerAdded")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad218[];

extern "C" void sub_1417819a0() {
    DestroySetting<GameSettings>(DAT_1420ad218);
}
