// name: Setting_fCombatInventoryTorchEquipRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3338 is the setting "fCombatInventoryTorchEquipRange")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a3338[];
extern "C" void Setting_fCombatInventoryTorchEquipRange_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003c790() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a3338);
    atexit(Setting_fCombatInventoryTorchEquipRange_AtExit);
}
