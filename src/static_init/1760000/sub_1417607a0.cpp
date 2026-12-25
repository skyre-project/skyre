// name: Setting_fCombatStealthPointRegenMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a38f0 is the setting "fCombatStealthPointRegenMin")
// sub_1417607a0: init global setting vtable, call getter + vfunc, then dtor the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a38f0;

extern "C" void sub_1417607a0(void) {
    try {
        DAT_1420a38f0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a38f0);
        ((Setting*)&DAT_1420a38f0)->Destroy();
    } catch (...) {
        throw;
    }
}
