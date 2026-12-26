// name: Setting_sHolidayEmperorsBirthday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4f8 is the setting "sHolidayEmperorsBirthday")
#include "types/SettingInit.h"
extern "C" char DAT_14207a4f8[];

extern "C" void sub_141744240() {
    DestroySetting<GameSettings>(DAT_14207a4f8);
}
