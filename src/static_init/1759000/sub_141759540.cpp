// name: Setting_fCombatAttackMovingAttackDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1880 is the setting "fCombatAttackMovingAttackDistance")
// Stores SettingT<GameSettingCollection> vftable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1880;

extern "C" void sub_141759540() {
    try {
        DAT_1420a1880 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a1880);
        ((Setting*)&DAT_1420a1880)->Destroy();
    } catch (...) {
        throw;
    }
}
