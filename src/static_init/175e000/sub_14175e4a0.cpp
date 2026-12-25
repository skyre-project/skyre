// name: Setting_fCombatMagicWardAttackRangeDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2cd8 is the setting "fCombatMagicWardAttackRangeDistance")
// Stores SettingT<GameSettingCollection> vtable into global slot, calls getter + vfunc+0x10, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2cd8;

extern "C" void sub_14175e4a0(void) {
    try {
        DAT_1420a2cd8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a2cd8);
        ((Setting*)&DAT_1420a2cd8)->Destroy();
    } catch (...) {
        throw;
    }
}
