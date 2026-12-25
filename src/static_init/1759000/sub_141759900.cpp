// name: Setting_fCombatBlockAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a19a0 is the setting "fCombatBlockAttackChanceMin")
// sub_141759900: init GameSettingCollection setting global via vfunc+0x10, then release it via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a19a0;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a19a0)->Destroy(); }
};
}

extern "C" void sub_141759900() {
    SettingDtorGuard guard;
    DAT_1420a19a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a19a0);
}
