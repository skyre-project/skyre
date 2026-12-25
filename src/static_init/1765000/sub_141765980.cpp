// name: Setting_fCombatUnarmedCritDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6f60 is the setting "fCombatUnarmedCritDamageMult")
// sub_141765980: init global SettingT<GameSettingCollection> vtable, call getter's vfunc+0x10 on it, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a6f60[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141765980() {
    SettingGuard g;
    g.p = (Setting*)DAT_1420a6f60;
    *(void**)DAT_1420a6f60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a6f60);
}
