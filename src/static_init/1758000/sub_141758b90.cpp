// name: Setting_fCombatAimProjectileGroundMinRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3128 is the setting "fCombatAimProjectileGroundMinRadius")
// sub_141758b90: install SettingT<GameSettingCollection> vftable in global, virtual-call on singleton, then destroy global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3128;

namespace {
struct SettingGuard {
    void** p;
    SettingGuard(void** q) : p(q) {}
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141758b90(void) {
    SettingGuard g((void**)&DAT_1420a3128);
    DAT_1420a3128 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a3128);
}
