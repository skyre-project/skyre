// name: Setting_sActiveEffects_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad800 is the setting "sActiveEffects")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad800[];

extern "C" void sub_14177bc80() {
    DestroySetting<GameSettings>(sActiveEffects_Setting);
}
