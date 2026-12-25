// name: Setting_sRepairAllItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad458 is the setting "sRepairAllItems")
// sub_141785ff0: install vtable into global setting, call vslot+0x10 on sub_1401499e0() result, then sub_140fc2320(global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ad458[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141785ff0() {
    *(void**)DAT_1420ad458 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    SettingGuard g = { (void*)DAT_1420ad458 };
    v0->Remove((void*)DAT_1420ad458);
}
