// name: Setting_fDetectionUpdateTimeMaxComplex_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f078 is the setting "fDetectionUpdateTimeMaxComplex")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionUpdateTimeMaxComplex[];

extern "C" void sub_141752380() {
    DestroySetting<GameSettings>(Setting_fDetectionUpdateTimeMaxComplex);
}
