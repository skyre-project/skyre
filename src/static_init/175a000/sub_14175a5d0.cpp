// name: Setting_fCombatCoverAttackOffsetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a24e0 is the setting "fCombatCoverAttackOffsetDistance")
// sub_14175a5d0: static-init thunk; stores vftable into DAT_1420a24e0, virtual-dispatches registration, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a24e0;

extern "C" void sub_14175a5d0(void) {
    try {
        DAT_1420a24e0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_1420a24e0);
        ((Setting*)&DAT_1420a24e0)->Destroy();
    } catch (...) {
        throw;
    }
}
