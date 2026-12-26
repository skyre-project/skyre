// name: Setting_sPlaceMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af0c0 is the setting "sPlaceMarker")
#include "types/SettingInit.h"
extern "C" char DAT_1420af0c0[];

extern "C" void sub_141783de0() {
    DestroySetting<GameSettings>(DAT_1420af0c0);
}
