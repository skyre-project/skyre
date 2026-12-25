// name: Setting_fMagicEnchantmentChargeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad58 is the setting "fMagicEnchantmentChargeMult")
// sub_141777ea0: init GameSettingCollection setting global, call vfunc+0x10 on singleton, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aad58[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420aad58)->Destroy(); }
};
}

extern "C" void sub_141777ea0() {
    SettingGuard g;
    *(void**)DAT_1420aad58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420aad58);
}
