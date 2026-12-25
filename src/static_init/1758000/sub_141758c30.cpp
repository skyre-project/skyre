// name: Setting_fCombatAimProjectileUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3158 is the setting "fCombatAimProjectileUpdateTime")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a3158[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// sub_141758c30: init global GameSettingCollection setting vptr, query collection, invoke vfunc+0x10, release.
extern "C" void sub_141758c30(void) {
    try {
        *(void**)DAT_1420a3158 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a3158);
        ((Setting*)DAT_1420a3158)->Destroy();
    } catch (...) {
        throw;
    }
}
