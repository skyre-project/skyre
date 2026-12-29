// name: Setting_sHolidaySecondPlanting_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a450 is the setting "sHolidaySecondPlanting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a450[];
extern "C" void Setting_sHolidaySecondPlanting_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013c70() throw(...) {
    AddSetting<GameSettings>(sHolidaySecondPlanting_Setting);
    crt_atexit(Setting_sHolidaySecondPlanting_AtExit);
}
