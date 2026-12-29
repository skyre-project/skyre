// name: Setting_sHolidaySunsRest_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a498 is the setting "sHolidaySunsRest")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a498[];
extern "C" void Setting_sHolidaySunsRest_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013d50() throw(...) {
    AddSetting<GameSettings>(sHolidaySunsRest_Setting);
    crt_atexit(Setting_sHolidaySunsRest_AtExit);
}
