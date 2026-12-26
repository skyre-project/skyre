// name: Setting_iRemoveExcessDeadCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b88 is the setting "iRemoveExcessDeadCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9b88[];

extern "C" void sub_141776960() {
    DestroySetting<GameSettings>(DAT_1420a9b88);
}
