// name: Setting_fSandBoxInterMarkerMinDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0968 is the setting "fSandBoxInterMarkerMinDist")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0968[];

extern "C" void sub_141754b30() {
    DestroySetting<GameSettings>(DAT_1420a0968);
}
