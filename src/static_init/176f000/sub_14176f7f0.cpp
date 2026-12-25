// name: Setting_fEnchantingSkillCostBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa58 is the setting "fEnchantingSkillCostBase")
// sub_14176f7f0: store SettingT<GameSettingCollection> vftable into global, invoke vfunc+0x10 on singleton, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aaa58;

namespace {
struct SettingCleanupGuard {
    ~SettingCleanupGuard() { ((Setting*)&DAT_1420aaa58)->Destroy(); }
};
}

extern "C" void sub_14176f7f0(void) {
    SettingCleanupGuard g;
    DAT_1420aaa58 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aaa58);
}
