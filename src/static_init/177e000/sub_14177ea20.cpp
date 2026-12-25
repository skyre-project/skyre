// name: Setting_sEffectAlreadyAdded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac9d8 is the setting "sEffectAlreadyAdded")
// sub_14177ea20: stores SettingT<GameSettingCollection> vtable into DAT_1420ac9d8, dispatches vfunc+0x10 on it, then runs its cleanup dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ac9d8[];

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)DAT_1420ac9d8)->Destroy(); }
};
}

extern "C" void sub_14177ea20(void) {
    SettingCleanup guard;
    *(void**)DAT_1420ac9d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ac9d8);
}
