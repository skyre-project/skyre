// name: Setting_fMagicBarrierHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab970 is the setting "fMagicBarrierHeight")
// sub_1417774a0: set global setting vtable, call singleton vfunc+0x10 on it, then run its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab970;

extern "C" void sub_1417774a0() {
    try {
        DAT_1420ab970 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab970);
        ((Setting*)&DAT_1420ab970)->Destroy();
    } catch (...) {
        throw;
    }
}
