// name: Setting_iRemoveExcessDeadComplexCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9bd0 is the setting "iRemoveExcessDeadComplexCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9bd0[];

extern "C" void sub_1417768c0() {
    DestroySetting<GameSettings>(iRemoveExcessDeadComplexCount_Setting);
}
