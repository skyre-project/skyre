// name: Setting_fAIInteriorHeadTrackMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ffa8 is the setting "fAIInteriorHeadTrackMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ffa8[];

extern "C" void sub_1417500d0() {
    DestroySetting<GameSettings>(fAIInteriorHeadTrackMult_Setting);
}
