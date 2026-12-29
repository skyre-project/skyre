// name: Setting_fAIFindBedChairsDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f888 is the setting "fAIFindBedChairsDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f888[];

extern "C" void sub_14174f9a0() {
    DestroySetting<GameSettings>(fAIFindBedChairsDistance_Setting);
}
