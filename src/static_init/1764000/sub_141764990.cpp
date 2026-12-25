// name: Setting_fCombatLowFleeingTargetHitPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5208 is the setting "fCombatLowFleeingTargetHitPercent")
// sub_141764990: set static setting vtable, virtual-dispatch via getter result, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a5208;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141764990() {
    SettingGuard g{ reinterpret_cast<Setting*>(&DAT_1420a5208) };
    DAT_1420a5208 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a5208);
}
