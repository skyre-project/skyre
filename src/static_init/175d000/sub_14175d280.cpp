// name: Setting_fCombatInventoryMeleeEquipRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3308 is the setting "fCombatInventoryMeleeEquipRange")
// sub_14175d280: init global GameSettingCollection setting (vftable store, virtual register call, teardown)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3308;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420a3308)->Destroy(); }
};
}

extern "C" void sub_14175d280(void) {
    SettingScope guard;
    DAT_1420a3308 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3308);
}
