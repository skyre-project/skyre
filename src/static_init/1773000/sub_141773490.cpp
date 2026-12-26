// name: Setting_fRemoveExcessComplexDeadTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9bb8 is the setting "fRemoveExcessComplexDeadTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9bb8[];

extern "C" void sub_141773490() {
    DestroySetting<GameSettings>(DAT_1420a9bb8);
}
