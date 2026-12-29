// name: Setting_iNumberActorsGoThroughLoadDoorInCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ac8 is the setting "iNumberActorsGoThroughLoadDoorInCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ac8[];

extern "C" void sub_1417761e0() {
    DestroySetting<GameSettings>(iNumberActorsGoThroughLoadDoorInCombat_Setting);
}
