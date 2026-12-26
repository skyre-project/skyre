// name: Setting_sHolidayHarvestsEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4b0 is the setting "sHolidayHarvestsEnd")
#include "types/SettingInit.h"
extern "C" char DAT_14207a4b0[];

extern "C" void sub_1417442e0() {
    DestroySetting<GameSettings>(DAT_14207a4b0);
}
