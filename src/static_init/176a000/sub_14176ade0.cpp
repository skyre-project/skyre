// name: Setting_fVATSPlaybackDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a55c8 is the setting "fVATSPlaybackDelay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a55c8[];

extern "C" void sub_14176ade0() {
    DestroySetting<GameSettings>(fVATSPlaybackDelay_Setting);
}
