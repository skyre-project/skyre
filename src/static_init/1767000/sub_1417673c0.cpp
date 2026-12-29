// name: Setting_fGunSpreadHeadBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7710 is the setting "fGunSpreadHeadBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7710[];

extern "C" void sub_1417673c0() {
    DestroySetting<GameSettings>(fGunSpreadHeadBase_Setting);
}
