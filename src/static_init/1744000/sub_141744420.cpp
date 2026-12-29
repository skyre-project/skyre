// name: Setting_sHolidayNewLifeFestival_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3f0 is the setting "sHolidayNewLifeFestival")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a3f0[];

extern "C" void sub_141744420() {
    DestroySetting<GameSettings>(sHolidayNewLifeFestival_Setting);
}
