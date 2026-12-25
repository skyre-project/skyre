// name: Setting_fCombatAcquirePickupAnimationDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4148 is the setting "fCombatAcquirePickupAnimationDelay")
// sub_141757f60: store SettingT vtable into global, call virtual on singleton, then release the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4148;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141757f60() {
    SettingGuard g = { &DAT_1420a4148 };
    DAT_1420a4148 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a4148);
}
