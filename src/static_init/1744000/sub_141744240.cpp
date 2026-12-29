// name: Setting_sHolidayEmperorsBirthday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4f8 is the setting "sHolidayEmperorsBirthday")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a4f8[];

extern "C" void sub_141744240() {
    DestroySetting<GameSettings>(sHolidayEmperorsBirthday_Setting);
}
