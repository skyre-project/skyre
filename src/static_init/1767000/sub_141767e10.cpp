// name: Setting_fKnockbackDamageBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a72a8 is the setting "fKnockbackDamageBase")
// sub_141767e10: set global settings vtable, virtual-call on sub_1401499e0 result with &global, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a72a8;

extern "C" void sub_141767e10(void) {
    try {
        DAT_1420a72a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a72a8);
        ((Setting*)&DAT_1420a72a8)->Destroy();
    } catch (...) {
        throw;
    }
}
