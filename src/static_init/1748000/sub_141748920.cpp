// name: Setting_iHoursToRespawnCell_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ba08 is the setting "iHoursToRespawnCell")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba08[];

extern "C" void sub_141748920() {
    DestroySetting<GameSettings>(iHoursToRespawnCell_Setting);
}
