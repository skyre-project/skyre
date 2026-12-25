// name: Setting_fCombatLandingZoneDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2978 is the setting "fCombatLandingZoneDistance")
// sub_14175d8c0: static init for global Setting slot (vtable store, register via singleton vcall, teardown on exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a2978[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    char* p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175d8c0() {
    *(void**)DAT_1420a2978 = (void*)vtbl_1417e0360;
    Guard g{DAT_1420a2978};
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a2978);
}
