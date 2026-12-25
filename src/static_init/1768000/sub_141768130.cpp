// name: Setting_fKnockdownDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7248 is the setting "fKnockdownDamageMult")
// sub_141768130: init global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7248;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    void** slot;
    ~SettingGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_141768130() {
    SettingGuard g = { (void**)&DAT_1420a7248 };
    DAT_1420a7248 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7248);
}
