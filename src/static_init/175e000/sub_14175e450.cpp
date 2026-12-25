// name: Setting_fCombatMagicTargetEffectMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f18 is the setting "fCombatMagicTargetEffectMinCastTime")
// Static init thunk: set SettingT<GameSettingCollection> vtable on global, register via singleton vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a2f18[];
extern "C" char DAT_1417e0360[];

namespace {
struct SetGuard {
    char* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175e450(void) {
    *(void**)DAT_1420a2f18 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g;
    g.p = DAT_1420a2f18;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a2f18);
}
