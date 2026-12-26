// name: Setting_sHolidayNorthWindsPrayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a528 is the setting "sHolidayNorthWindsPrayer")
#include "types/SettingInit.h"
extern "C" char DAT_14207a528[];

extern "C" void sub_141744470() {
    DestroySetting<GameSettings>(DAT_14207a528);
}
