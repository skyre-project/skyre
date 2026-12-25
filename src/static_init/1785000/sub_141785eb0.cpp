// name: Setting_sRemoveItemfromInventory_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe98 is the setting "sRemoveItemfromInventory")
// sub_141785eb0: stores vtable into global, virtual-dispatches on sub_1401499e0() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abe98;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141785eb0(void) {
    SettingGuard g = { (void*)&DAT_1420abe98 };
    DAT_1420abe98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abe98);
}
