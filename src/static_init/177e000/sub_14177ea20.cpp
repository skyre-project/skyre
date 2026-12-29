// name: Setting_sEffectAlreadyAdded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9d8 is the setting "sEffectAlreadyAdded")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac9d8[];

extern "C" void sub_14177ea20() {
    DestroySetting<GameSettings>(sEffectAlreadyAdded_Setting);
}
