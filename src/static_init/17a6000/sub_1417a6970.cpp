// name: Setting_iObjectivesWaitTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bacc8 is the setting "iObjectivesWaitTime:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bacc8[];

extern "C" void sub_1417a6970() {
    DestroySetting<GameSettings>(DAT_1420bacc8);
}
