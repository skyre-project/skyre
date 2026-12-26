// name: Setting_fAIInteriorSpectatorDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a01e8 is the setting "fAIInteriorSpectatorDetection")
#include "types/SettingInit.h"
extern "C" char DAT_1420a01e8[];

extern "C" void sub_141750120() {
    DestroySetting<GameSettings>(DAT_1420a01e8);
}
