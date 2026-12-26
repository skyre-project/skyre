// name: Setting_fZKeyComplexHelperMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa0f8 is the setting "fZKeyComplexHelperMinDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyComplexHelperMinDistance[];

extern "C" void sub_141774d40() {
    DestroySetting<GameSettings>(Setting_fZKeyComplexHelperMinDistance);
}
