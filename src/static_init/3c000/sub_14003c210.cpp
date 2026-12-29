// name: Setting_fCombatInventoryMinEquipTimeTorch_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a32f0 is the setting "fCombatInventoryMinEquipTimeTorch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a32f0[];
extern "C" void Setting_fCombatInventoryMinEquipTimeTorch_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c210() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMinEquipTimeTorch_Setting);
    crt_atexit(Setting_fCombatInventoryMinEquipTimeTorch_AtExit);
}
