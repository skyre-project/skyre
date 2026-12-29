// name: Setting_sHolidayNorthWindsPrayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a528 is the setting "sHolidayNorthWindsPrayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a528[];
extern "C" void Setting_sHolidayNorthWindsPrayer_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013b90() throw(...) {
    AddSetting<GameSettings>(sHolidayNorthWindsPrayer_Setting);
    crt_atexit(Setting_sHolidayNorthWindsPrayer_AtExit);
}
