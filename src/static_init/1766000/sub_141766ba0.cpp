// name: Setting_fFleeDistanceInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e20 is the setting "fFleeDistanceInterior")
// Sets SettingT<GameSettingCollection> vtable on global, registers it via vfunc+0x10, then destroys it at exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5e20;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141766ba0()
{
    DAT_1420a5e20 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = (void*)&DAT_1420a5e20;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5e20);
}
