// name: Setting_fRemoveExcessDeadTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b70 is the setting "fRemoveExcessDeadTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9b70[];

extern "C" void sub_1417734e0() {
    DestroySetting<GameSettings>(DAT_1420a9b70);
}
