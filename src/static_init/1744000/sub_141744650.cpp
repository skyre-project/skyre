// name: Setting_sHolidayWarriorsFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a510 is the setting "sHolidayWarriorsFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a510[];

extern "C" void sub_141744650() {
    DestroySetting<GameSettings>(sHolidayWarriorsFestival_Setting);
}
