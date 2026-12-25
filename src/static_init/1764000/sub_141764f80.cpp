// name: Setting_fCombatPathingLookAheadDelta_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ae8 is the setting "fCombatPathingLookAheadDelta")
// sub_141764f80: set DAT_1420a4ae8 to SettingT<GameSettingCollection> vftable, call singleton vslot+0x10 on it, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4ae8;

extern "C" void sub_141764f80(void) {
    try {
        DAT_1420a4ae8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a4ae8);
        ((Setting*)&DAT_1420a4ae8)->Destroy();
    } catch (...) {
        throw;
    }
}
