// name: Setting_iXPRewardDiscoverMapMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fd8 is the setting "iXPRewardDiscoverMapMarker")
// sub_141776d70: stores a vtable into a global Setting, calls a vfunc on the collection singleton, then runs the Setting dtor on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9fd8;

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_141776d70() {
    SettingGuard g = { (void**)&DAT_1420a9fd8 };
    DAT_1420a9fd8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9fd8);
}
