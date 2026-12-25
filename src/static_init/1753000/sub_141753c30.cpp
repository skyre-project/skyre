// name: Setting_fLockPickBreakBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fcd8 is the setting "fLockPickBreakBase")
// sub_141753c30: set SettingT<GameSettingCollection> vtable into global, call getter vfunc+0x10 on it, then Setting dtor via guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14209fcd8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14209fcd8)->Destroy(); }
};
}

extern "C" void sub_141753c30(void) {
    SettingGuard g;
    *(void**)DAT_14209fcd8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_14209fcd8);
}
