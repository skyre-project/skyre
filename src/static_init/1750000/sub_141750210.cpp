// name: Setting_fAIMarkerDestinationRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f9d8 is the setting "fAIMarkerDestinationRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f9d8[];

extern "C" void sub_141750210() {
    DestroySetting<GameSettings>(fAIMarkerDestinationRadius_Setting);
}
