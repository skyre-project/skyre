// name: Setting_fZKeyMaxForceScaleLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa080 is the setting "fZKeyMaxForceScaleLow")
#include "types/SettingInit.h"
extern "C" char Setting_fZKeyMaxForceScaleLow[];

extern "C" void sub_141775010() {
    DestroySetting<GameSettings>(Setting_fZKeyMaxForceScaleLow);
}
