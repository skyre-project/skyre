// name: Setting_fPerkHeavyArmorExpertSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a18 is the setting "fPerkHeavyArmorExpertSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8a18[];

extern "C" void sub_141771be0() {
    DestroySetting<GameSettings>(fPerkHeavyArmorExpertSpeedMult_Setting);
}
