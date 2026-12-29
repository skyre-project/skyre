// name: Setting_fCombatInventoryMinEquipTimeMagic_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a32a8 is the setting "fCombatInventoryMinEquipTimeMagic")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a32a8[];
extern "C" void Setting_fCombatInventoryMinEquipTimeMagic_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c090() throw(...) {
    AddSetting<GameSettings>(fCombatInventoryMinEquipTimeMagic_Setting);
    crt_atexit(Setting_fCombatInventoryMinEquipTimeMagic_AtExit);
}
