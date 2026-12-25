// name: Setting_sBooks_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad728 is the setting "sBooks")
// sub_14177c900: init global SettingT<GameSettingCollection> (vtable store, virtual register call, teardown on scope exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad728;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177c900(void) {
    SettingGuard g = { (void*)&DAT_1420ad728 };
    DAT_1420ad728 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad728);
}
