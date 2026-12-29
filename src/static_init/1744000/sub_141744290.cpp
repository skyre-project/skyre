// name: Setting_sHolidayFirstPlanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a420 is the setting "sHolidayFirstPlanting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a420[];

extern "C" void sub_141744290() {
    DestroySetting<GameSettings>(sHolidayFirstPlanting_Setting);
}
