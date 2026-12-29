// name: Setting_fAIMaxLargeCreatureHeadTrackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff48 is the setting "fAIMaxLargeCreatureHeadTrackDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ff48[];

extern "C" void sub_1417503a0() {
    DestroySetting<GameSettings>(fAIMaxLargeCreatureHeadTrackDistance_Setting);
}
