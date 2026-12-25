// name: Setting_fCombatInventoryEquippedScoreBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a34b8 is the setting "fCombatInventoryEquippedScoreBonus")
// Stores SettingT<GameSettingCollection> vtable into global, virtual-calls via sub_1401499e0 result, then tears down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a34b8;

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_14175d190() {
    DAT_1420a34b8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void**)&DAT_1420a34b8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a34b8);
}
