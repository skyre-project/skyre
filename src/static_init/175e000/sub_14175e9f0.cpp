// name: Setting_fCombatOptimalRangeMaxBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f88 is the setting "fCombatOptimalRangeMaxBufferDistance")
// sub_14175e9f0: init static SettingT<GameSettingCollection> global, call vfunc +0x10 on sub_1401499e0() result, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a1f88[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175e9f0() {
    *(void**)DAT_1420a1f88 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { DAT_1420a1f88 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a1f88);
}
