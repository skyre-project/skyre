// name: Setting_sSaveOnTravel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac780 is the setting "sSaveOnTravel")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac780[];

extern "C" void sub_141786e50() {
    DestroySetting<GameSettings>(DAT_1420ac780);
}
