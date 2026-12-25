// name: Setting_iAINumberActorsComplexScene_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a06f8 is the setting "iAINumberActorsComplexScene")
// sub_141756ac0: set GameSettingCollection vtable on global, virtual-call singleton with it, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a06f8;

extern "C" void sub_141756ac0(void) {
    try {
        DAT_1420a06f8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove(&DAT_1420a06f8);
        ((Setting*)&DAT_1420a06f8)->Destroy();
    } catch (...) {
        throw;
    }
}
