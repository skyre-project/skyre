// name: Setting_fCombatInventoryMinEquipTimeShout_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a32c0 is the setting "fCombatInventoryMinEquipTimeShout")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a32c0[];
extern "C" void Setting_fCombatInventoryMinEquipTimeShout_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c110() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMinEquipTimeShout_Setting);
    crt_atexit(Setting_fCombatInventoryMinEquipTimeShout_AtExit);
}
