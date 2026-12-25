// name: Setting_fPhysicsDamage2Damage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b28 is the setting "fPhysicsDamage2Damage")
// sub_141768810: init global SettingT vtable, call singleton vfunc+0x10 with it, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6b28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    void* p;
    __forceinline ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141768810(void) {
    DAT_1420a6b28 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g = { (void*)&DAT_1420a6b28 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a6b28);
}
