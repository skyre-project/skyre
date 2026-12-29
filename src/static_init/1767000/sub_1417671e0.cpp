// name: Setting_fGunSpreadCondBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7650 is the setting "fGunSpreadCondBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7650[];

extern "C" void sub_1417671e0() {
    DestroySetting<GameSettings>(fGunSpreadCondBase_Setting);
}
