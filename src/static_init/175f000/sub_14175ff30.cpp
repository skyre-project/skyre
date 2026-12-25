// name: Setting_fCombatSearchLocationInvestigateDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3bd8 is the setting "fCombatSearchLocationInvestigateDistance")
// sub_14175ff30: init off_1420A3BD8 to SettingT<GameSettingCollection> vtable, virtual-dispatch on getter result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3bd8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175ff30(void) {
    try {
        DAT_1420a3bd8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3bd8);
        ((Setting*)&DAT_1420a3bd8)->Destroy();
    } catch (...) {
        throw;
    }
}
