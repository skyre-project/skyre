// name: Setting_sEffectsListDisplaySec_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef88 is the setting "sEffectsListDisplaySec")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aef88[];

extern "C" void sub_14177ebb0() {
    DestroySetting<GameSettings>(sEffectsListDisplaySec_Setting);
}
