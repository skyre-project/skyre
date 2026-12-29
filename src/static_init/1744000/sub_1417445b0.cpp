// name: Setting_sHolidaySunsRest_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a498 is the setting "sHolidaySunsRest")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a498[];

extern "C" void sub_1417445b0() {
    DestroySetting<GameSettings>(sHolidaySunsRest_Setting);
}
