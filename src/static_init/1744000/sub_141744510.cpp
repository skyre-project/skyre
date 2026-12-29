// name: Setting_sHolidaySecondPlanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a450 is the setting "sHolidaySecondPlanting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a450[];

extern "C" void sub_141744510() {
    DestroySetting<GameSettings>(sHolidaySecondPlanting_Setting);
}
