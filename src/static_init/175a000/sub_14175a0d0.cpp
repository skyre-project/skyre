// name: Setting_fCombatCastImmediateOffensiveMagicHoldTimeMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2bb8 is the setting "fCombatCastImmediateOffensiveMagicHoldTimeMinDistance")
// sub_14175a0d0: static-init thunk; stores vtable 0x1417e0360 into global 0x1420a2bb8, registers it via manager vfunc +0x10, then calls sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void sub_1401499e0_decl_unused();
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2bb8;

namespace {
struct InitGuard {
    void* p;
    ~InitGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175a0d0() {
    DAT_1420a2bb8 = (void*)SettingT_GameSettingCollection_vftable;
    InitGuard g = { (void*)&DAT_1420a2bb8 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2bb8);
}
