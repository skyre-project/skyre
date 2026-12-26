// name: Setting_sHolidayNewLifeFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3f0 is the setting "sHolidayNewLifeFestival")
#include "types/SettingInit.h"
extern "C" char DAT_14207a3f0[];

extern "C" void sub_141744420() {
    DestroySetting<GameSettings>(DAT_14207a3f0);
}
