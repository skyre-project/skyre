// name: Setting_fVATSThrownWeaponRangeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7998 is the setting "fVATSThrownWeaponRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7998[];

extern "C" void sub_14176b790() {
    DestroySetting<GameSettings>(fVATSThrownWeaponRangeMult_Setting);
}
