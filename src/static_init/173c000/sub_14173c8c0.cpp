// name: Setting_iIngredientWortcraftUses_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420766a8 is the setting "iIngredientWortcraftUses")
// Sets vtable of static SettingT<GameSettingCollection>, calls virtual +0x10 on collection, then dtor-like sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420766a8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingScopeGuard {
    char* p;
    SettingScopeGuard() : p(0) {}
    ~SettingScopeGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14173c8c0() {
    SettingScopeGuard g;
    g.p = DAT_1420766a8;
    *(void**)DAT_1420766a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420766a8);
}
