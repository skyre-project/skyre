// name: Setting_sHolidayEmperorsBirthday_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a4f8 is the setting "sHolidayEmperorsBirthday")
#include "types/SettingInit.h"
extern "C" char DAT_14207a4f8[];
extern "C" void Setting_sHolidayEmperorsBirthday_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013880() throw(...) {
    AddSetting<GameSettings>(DAT_14207a4f8);
    crt_atexit(Setting_sHolidayEmperorsBirthday_AtExit);
}
