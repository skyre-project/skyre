// name: Setting_fWortcraftChanceLuckDenom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0a0 is the setting "fWortcraftChanceLuckDenom")
// sub_141779e80: init global GameSettingCollection-backed Setting object, call vslot+0x10 on singleton, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab0a0;

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141779e80(void) {
    SettingGuard g = { &DAT_1420ab0a0 };
    DAT_1420ab0a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ab0a0);
}
