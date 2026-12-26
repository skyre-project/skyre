// name: Setting_fPerkHeavyArmorMasterSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a30 is the setting "fPerkHeavyArmorMasterSpeedMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8a30[];

extern "C" void sub_141771c80() {
    DestroySetting<GameSettings>(DAT_1420a8a30);
}
