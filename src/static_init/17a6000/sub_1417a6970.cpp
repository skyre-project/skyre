// name: Setting_iObjectivesWaitTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bacc8 is the setting "iObjectivesWaitTime:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bacc8[];

extern "C" void sub_1417a6970() {
    DestroySetting<GameSettings>(iObjectivesWaitTime_Interface_Setting);
}
