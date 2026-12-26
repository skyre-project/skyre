// name: Setting_sRadioStationDiscovered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acca8 is the setting "sRadioStationDiscovered")
#include "types/SettingInit.h"
extern "C" char DAT_1420acca8[];

extern "C" void sub_141785c30() {
    DestroySetting<GameSettings>(DAT_1420acca8);
}
