// name: Setting_fDetectionUpdateTimeMinComplex_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f060 is the setting "fDetectionUpdateTimeMinComplex")
#include "types/SettingInit.h"
extern "C" char Setting_fDetectionUpdateTimeMinComplex[];

extern "C" void sub_141752420() {
    DestroySetting<GameSettings>(Setting_fDetectionUpdateTimeMinComplex);
}
