// name: Setting_fCombatSearchLocationCheckTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ba8 is the setting "fCombatSearchLocationCheckTime")
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1420a3ba8[];
extern "C" char DAT_1417e0360[];

namespace {
struct CleanupGuard {
    void* p;
    ~CleanupGuard() { Setting_dtor_c2320(p); }
};
}

extern "C" void sub_14175fe90(void) {
    *(void**)DAT_1420a3ba8 = (void*)SettingT_GameSettingCollection_vftable;
    CleanupGuard g{ (void*)DAT_1420a3ba8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a3ba8);
}
