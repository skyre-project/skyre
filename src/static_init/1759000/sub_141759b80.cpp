// name: Setting_fCombatBlockStartDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1aa8 is the setting "fCombatBlockStartDistanceMin")
// Sets the global SettingT<GameSettingCollection> vtable, calls a vfunc on the singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a1aa8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141759b80() {
    SettingGuard g = { DAT_1420a1aa8 };
    *(void**)DAT_1420a1aa8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a1aa8);
}
