// name: Setting_sHolidayFirstPlanting_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a420 is the setting "sHolidayFirstPlanting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a420[];
extern "C" void Setting_sHolidayFirstPlanting_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400138f0() throw(...) {
    AddSetting<GameSettings>(sHolidayFirstPlanting_Setting);
    crt_atexit(Setting_sHolidayFirstPlanting_AtExit);
}
