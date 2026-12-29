// name: Setting_iDismemberBloodDecalCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c60 is the setting "iDismemberBloodDecalCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c60[];

extern "C" void sub_14176d0e0() {
    DestroySetting<GameSettings>(iDismemberBloodDecalCount_Setting);
}
