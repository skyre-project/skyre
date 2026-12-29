// name: Setting_iLipMorphCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c930 is the setting "iLipMorphCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209c930[];

extern "C" void sub_14174bde0() {
    DestroySetting<GameSettings>(iLipMorphCount_Setting);
}
