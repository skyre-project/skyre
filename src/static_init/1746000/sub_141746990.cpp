// name: Setting_iArmorWeightShield_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b030 is the setting "iArmorWeightShield")
#include "types/SettingInit.h"
extern "C" char DAT_14207b030[];

extern "C" void sub_141746990() {
    DestroySetting<GameSettings>(DAT_14207b030);
}
