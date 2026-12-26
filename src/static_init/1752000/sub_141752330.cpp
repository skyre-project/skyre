// name: Setting_fDetectionUpdateTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f048 is the setting "fDetectionUpdateTimeMax")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionUpdateTimeMax[];

extern "C" void sub_141752330() {
    DestroySetting<GameSettings>(Setting_fDetectionUpdateTimeMax);
}
