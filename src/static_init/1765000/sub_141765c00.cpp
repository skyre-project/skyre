// name: Setting_fCoveredAdvanceMinAdvanceDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b18 is the setting "fCoveredAdvanceMinAdvanceDistanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a4b18[];

extern "C" void sub_141765c00() {
    DestroySetting<GameSettings>(DAT_1420a4b18);
}
