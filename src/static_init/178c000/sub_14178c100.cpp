// name: Setting_iXPLevelPickLockAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2760 is the setting "iXPLevelPickLockAverage")
// sub_14178c100: store SettingT<GameSettingCollection> vtable into global, virtual-dispatch on singleton, then call dtor-like sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2760;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14178c100(void) {
    try {
        DAT_1420b2760 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b2760);
        ((Setting*)&DAT_1420b2760)->Destroy();
    } catch (...) {
        throw;
    }
}
