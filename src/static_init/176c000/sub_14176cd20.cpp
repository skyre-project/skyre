// name: Setting_iArrowInventoryChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a63d8 is the setting "iArrowInventoryChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a63d8[];

extern "C" void sub_14176cd20() {
    DestroySetting<GameSettings>(iArrowInventoryChance_Setting);
}
