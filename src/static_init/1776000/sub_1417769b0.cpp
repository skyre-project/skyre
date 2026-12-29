// name: Setting_iRemoveExcessDeadTotalActorCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ba0 is the setting "iRemoveExcessDeadTotalActorCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ba0[];

extern "C" void sub_1417769b0() {
    DestroySetting<GameSettings>(iRemoveExcessDeadTotalActorCount_Setting);
}
