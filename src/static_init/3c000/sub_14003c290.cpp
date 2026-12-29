// name: Setting_fCombatInventoryMinEquipTimeWeapon_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3278 is the setting "fCombatInventoryMinEquipTimeWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3278[];
extern "C" void Setting_fCombatInventoryMinEquipTimeWeapon_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c290() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMinEquipTimeWeapon_Setting);
    crt_atexit(Setting_fCombatInventoryMinEquipTimeWeapon_AtExit);
}
