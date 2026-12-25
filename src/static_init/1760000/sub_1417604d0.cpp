// name: Setting_fCombatSpecialAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1940 is the setting "fCombatSpecialAttackChanceMin")
// sub_1417604d0: init GameSettingCollection SettingT global (vtable store, virtual register call, setting ctor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a1940[];

extern "C" void sub_1417604d0(void) {
    try {
        *(void**)DAT_1420a1940 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a1940);
        ((Setting*)DAT_1420a1940)->Destroy();
    } catch (...) {
        throw;
    }
}
