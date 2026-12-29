// name: Setting_iShockSubSegments_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6b8 is the setting "iShockSubSegments")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab6b8[];

extern "C" void sub_14177a380() {
    DestroySetting<GameSettings>(iShockSubSegments_Setting);
}
