// name: Setting_sSearch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad290 is the setting "sSearch")
// sub_141787080: store vtable into global Setting, call vfunc+0x10 on singleton, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad290;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)&DAT_1420ad290)->Destroy(); }
};
}

extern "C" void sub_141787080(void) {
    SettingGuard g;
    DAT_1420ad290 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad290);
    g.p = 0;
}
