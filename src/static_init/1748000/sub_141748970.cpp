// name: Setting_iHoursToRespawnCellCleared_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ba20 is the setting "iHoursToRespawnCellCleared")
#include "types/SettingInit.h"
extern "C" char DAT_14207ba20[];

extern "C" void sub_141748970() {
    DestroySetting<GameSettings>(DAT_14207ba20);
}
