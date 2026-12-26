// name: Setting_sHolidayJestersDay_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a438 is the setting "sHolidayJestersDay")
#include "types/SettingInit.h"
extern "C" char DAT_14207a438[];
extern "C" void Setting_sHolidayJestersDay_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400139d0() throw(...) {
    AddSetting<GameSettings>(DAT_14207a438);
    crt_atexit(Setting_sHolidayJestersDay_AtExit);
}
