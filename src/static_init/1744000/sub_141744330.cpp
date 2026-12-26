// name: Setting_sHolidayJestersDay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a438 is the setting "sHolidayJestersDay")
#include "types/SettingInit.h"
extern "C" char DAT_14207a438[];

extern "C" void sub_141744330() {
    DestroySetting<GameSettings>(DAT_14207a438);
}
