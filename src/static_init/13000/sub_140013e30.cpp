// name: Setting_sHolidayWarriorsFestival_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a510 is the setting "sHolidayWarriorsFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a510[];
extern "C" void Setting_sHolidayWarriorsFestival_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013e30() throw(...) {
    AddSetting<GameSettings>(sHolidayWarriorsFestival_Setting);
    crt_atexit(Setting_sHolidayWarriorsFestival_AtExit);
}
