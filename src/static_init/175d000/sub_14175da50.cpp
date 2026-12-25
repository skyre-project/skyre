// name: Setting_fCombatMagicBuffDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2a98 is the setting "fCombatMagicBuffDuration")
// SettingT<GameSettingCollection> static init: set vtable, register with GameSettingCollection, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a2a98[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175da50(void) {
    try {
        *(void**)DAT_1420a2a98 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a2a98);
        ((Setting*)DAT_1420a2a98)->Destroy();
    } catch (...) {
        throw;
    }
}
