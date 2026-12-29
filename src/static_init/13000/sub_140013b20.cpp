// name: Setting_sHolidayNewLifeFestival_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a3f0 is the setting "sHolidayNewLifeFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a3f0[];
extern "C" void Setting_sHolidayNewLifeFestival_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013b20() throw(...) {
    AddSetting<GameSettings>(sHolidayNewLifeFestival_Setting);
    crt_atexit(Setting_sHolidayNewLifeFestival_AtExit);
}
