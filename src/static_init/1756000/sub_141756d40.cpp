// name: Setting_iAllyHitNonCombatAllowed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f858 is the setting "iAllyHitNonCombatAllowed")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209f858[];

// Installs SettingT<GameSettingCollection> vtable into the static setting slot, registers it with the collection's virtual at +0x10, then calls sub_140fc2320 on the slot.
extern "C" void sub_141756d40(void) {
    try {
        *(void**)&DAT_14209f858 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* c = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        c->Remove((void*)&DAT_14209f858);
        ((Setting*)&DAT_14209f858)->Destroy();
    } catch (...) {
        throw;
    }
}
