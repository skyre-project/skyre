// name: Setting_sHolidayMidYearCelebration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a468 is the setting "sHolidayMidYearCelebration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a468[];

extern "C" void sub_1417443d0() {
    DestroySetting<GameSettings>(sHolidayMidYearCelebration_Setting);
}
