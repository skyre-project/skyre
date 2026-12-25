// name: Setting_sMagicTypePower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076928 is the setting "sMagicTypePower")
// sub_14173d9c0: stores a vtable into DAT_142076928, calls the getter, dispatches vslot+0x10 on its result, then runs cleanup on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076928;

namespace {
struct CleanupGuard {
    void** p;
    ~CleanupGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14173d9c0() {
    CleanupGuard g = { (void**)&DAT_142076928 };
    DAT_142076928 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076928);
}
