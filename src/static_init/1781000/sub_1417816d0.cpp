// name: Setting_sLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2a8 is the setting "sLow")
// sub_1417816d0: static-init thunk; registers SettingT<GameSettingCollection> vtable into DAT_1420ad2a8, calls singleton vfunc+0x10 with it, then tears it down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad2a8;

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417816d0() {
    SettingGuard g = { &DAT_1420ad2a8 };
    DAT_1420ad2a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ad2a8);
}
