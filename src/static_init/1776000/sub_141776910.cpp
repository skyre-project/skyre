// name: Setting_iRemoveExcessDeadComplexTotalActorCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9be8 is the setting "iRemoveExcessDeadComplexTotalActorCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9be8[];

extern "C" void sub_141776910() {
    DestroySetting<GameSettings>(iRemoveExcessDeadComplexTotalActorCount_Setting);
}
