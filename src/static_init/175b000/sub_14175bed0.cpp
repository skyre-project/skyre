// name: Setting_fCombatFlankingGoalAngleFarMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2210 is the setting "fCombatFlankingGoalAngleFarMaxDistance")
// sub_14175bed0: init global setting vtable, call virtual +0x10 on collection, then destroy setting
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420a2210[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(DAT_1420a2210); }
};
}

extern "C" void sub_14175bed0(void) {
    SettingGuard g;
    *(void**)DAT_1420a2210 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)DAT_1420a2210);
}
