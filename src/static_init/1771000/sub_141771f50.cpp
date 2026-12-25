// name: Setting_fPersAdmireIntel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8010 is the setting "fPersAdmireIntel")
// sub_141771f50: static init of global Setting (vtable store, virtual register call, dtor via guard)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8010;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8010)->Destroy(); }
};
}

extern "C" void sub_141771f50() {
    SettingGuard g;
    DAT_1420a8010 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8010);
}
