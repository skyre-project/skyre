// name: Setting_fEnchantingRuleOfFive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420baae0 is the setting "fEnchantingRuleOfFive")
// sub_1417a5c20: static-init thunk; stores vtable into DAT_1420baae0, virtual-calls factory object, then cleanup via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420baae0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420baae0)->Destroy(); }
};
}

extern "C" void sub_1417a5c20(void) {
    SettingGuard g;
    DAT_1420baae0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420baae0);
}
