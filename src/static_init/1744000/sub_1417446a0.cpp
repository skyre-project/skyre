// name: Setting_sHolidayWitchesFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4e0 is the setting "sHolidayWitchesFestival")
#include "types/SettingInit.h"
extern "C" char DAT_14207a4e0[];

extern "C" void sub_1417446a0() {
    DestroySetting<GameSettings>(DAT_14207a4e0);
}
