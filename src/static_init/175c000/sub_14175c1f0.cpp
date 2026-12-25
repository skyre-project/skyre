// name: Setting_fCombatFlankingNearDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2240 is the setting "fCombatFlankingNearDistance")
// sub_14175c1f0: set global setting vtable, virtual-call slot +0x10 on singleton with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2240;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175c1f0(void) {
    try {
        DAT_1420a2240 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a2240);
        ((Setting*)&DAT_1420a2240)->Destroy();
    } catch (...) {
        throw;
    }
}
