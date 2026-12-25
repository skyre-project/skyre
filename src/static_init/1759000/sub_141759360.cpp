// name: Setting_fCombatAttackChanceBlockingSwingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1910 is the setting "fCombatAttackChanceBlockingSwingMult")
// sub_141759360: set GameSettingCollection setting-vtable global, virtual-call on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1910;
namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a1910)->Destroy(); }
};
}
extern "C" void sub_141759360() {
    SettingGuard g;
    DAT_1420a1910 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1910);
}
