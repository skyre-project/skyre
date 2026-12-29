// name: Setting_fAIMaxSmileDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ffd8 is the setting "fAIMaxSmileDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ffd8[];

extern "C" void sub_1417503f0() {
    DestroySetting<GameSettings>(fAIMaxSmileDistance_Setting);
}
