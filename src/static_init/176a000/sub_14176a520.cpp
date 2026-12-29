// name: Setting_fVATSDamageToWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a78c0 is the setting "fVATSDamageToWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a78c0[];

extern "C" void sub_14176a520() {
    DestroySetting<GameSettings>(fVATSDamageToWeaponMult_Setting);
}
