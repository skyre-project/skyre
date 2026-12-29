// name: Setting_fCombatInventoryMinEquipTimeDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3260 is the setting "fCombatInventoryMinEquipTimeDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3260[];
extern "C" void Setting_fCombatInventoryMinEquipTimeDefault_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c010() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMinEquipTimeDefault_Setting);
    crt_atexit(Setting_fCombatInventoryMinEquipTimeDefault_AtExit);
}
