// name: Setting_fZKeyComplexHelperScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa110 is the setting "fZKeyComplexHelperScale")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyComplexHelperScale[];

extern "C" void sub_141774d90() {
    DestroySetting<GameSettings>(Setting_fZKeyComplexHelperScale);
}
