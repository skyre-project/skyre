// name: Setting_fAIIdleAnimationLargeCreatureDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0608 is the setting "fAIIdleAnimationLargeCreatureDistanceMult")
// sub_14174ff40: init global GameSetting vtable slot, virtual-call with &global, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0608;

namespace {
struct SettingGuard {
    void* p;
    __forceinline SettingGuard(void* q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14174ff40(void) {
    DAT_1420a0608 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g(&DAT_1420a0608);
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0608);
}
