// name: Setting_sHolidayHarvestsEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a4b0 is the setting "sHolidayHarvestsEnd")
#include "types/SettingInit.h"
extern "C" char DAT_14207a4b0[];
extern "C" void Setting_sHolidayHarvestsEnd_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013960() throw(...) {
    AddSetting<GameSettings>(DAT_14207a4b0);
    crt_atexit(Setting_sHolidayHarvestsEnd_AtExit);
}
