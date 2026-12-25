// name: Setting_fCombatMagicWardMagickaEquipLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ca8 is the setting "fCombatMagicWardMagickaEquipLimit")
// Stores a vtable into the GameSettingCollection global, calls a virtual method on sub_1401499e0's result, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2ca8;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a2ca8)->Destroy(); }
};
}

extern "C" void sub_14175e5e0() {
    DAT_1420a2ca8 = SettingT_GameSettingCollection_vftable;
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2ca8);
}
