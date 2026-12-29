// name: Setting_sHolidayMidYearCelebration_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a468 is the setting "sHolidayMidYearCelebration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a468[];
extern "C" void Setting_sHolidayMidYearCelebration_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013ab0() throw(...) {
    AddSetting<GameSettings>(sHolidayMidYearCelebration_Setting);
    crt_atexit(Setting_sHolidayMidYearCelebration_AtExit);
}
