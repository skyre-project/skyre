// name: Setting_sDefaultCellName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b9c0 is the setting "sDefaultCellName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b9c0[];

extern "C" void sub_1417489c0() {
    DestroySetting<GameSettings>(sDefaultCellName_Setting);
}
