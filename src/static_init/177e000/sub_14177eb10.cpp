// name: Setting_sEffectsListDisplayMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aefa0 is the setting "sEffectsListDisplayMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420aefa0[];

extern "C" void sub_14177eb10() {
    DestroySetting<GameSettings>(DAT_1420aefa0);
}
