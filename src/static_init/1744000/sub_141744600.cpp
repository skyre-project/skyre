// name: Setting_sHolidayTalesAndTallows_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a4c8 is the setting "sHolidayTalesAndTallows")
#include "types/SettingInit.h"
extern "C" char DAT_14207a4c8[];

extern "C" void sub_141744600() {
    DestroySetting<GameSettings>(DAT_14207a4c8);
}
