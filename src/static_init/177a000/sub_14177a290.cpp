// name: Setting_iShockDebug_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7a8 is the setting "iShockDebug")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab7a8[];

extern "C" void sub_14177a290() {
    DestroySetting<GameSettings>(iShockDebug_Setting);
}
