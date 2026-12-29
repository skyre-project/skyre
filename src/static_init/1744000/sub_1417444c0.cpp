// name: Setting_sHolidayOldLifeFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a540 is the setting "sHolidayOldLifeFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a540[];

extern "C" void sub_1417444c0() {
    DestroySetting<GameSettings>(sHolidayOldLifeFestival_Setting);
}
