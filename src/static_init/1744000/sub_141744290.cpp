// name: Setting_sHolidayFirstPlanting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a420 is the setting "sHolidayFirstPlanting")
#include "types/SettingInit.h"
extern "C" char DAT_14207a420[];

extern "C" void sub_141744290() {
    DestroySetting<GameSettings>(DAT_14207a420);
}
