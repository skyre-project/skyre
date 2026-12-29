// name: Setting_fAIEscortFastTravelMaxDistFromPath_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fed0 is the setting "fAIEscortFastTravelMaxDistFromPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fed0[];

extern "C" void sub_14174f720() {
    DestroySetting<GameSettings>(fAIEscortFastTravelMaxDistFromPath_Setting);
}
