// name: Setting_fDetectionLOSDistanceAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f0a8 is the setting "fDetectionLOSDistanceAngle")
#include "types/SettingInit.h"
extern "C" char DAT_14209f0a8[];

extern "C" void sub_141752150() {
    DestroySetting<GameSettings>(DAT_14209f0a8);
}
