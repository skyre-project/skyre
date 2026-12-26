// name: Setting_fAIBestHeadTrackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ff30 is the setting "fAIBestHeadTrackDistance")
#include "types/SettingInit.h"
extern "C" char DAT_14209ff30[];

extern "C" void sub_14174f450() {
    DestroySetting<GameSettings>(DAT_14209ff30);
}
