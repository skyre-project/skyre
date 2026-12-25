// name: Setting_fPhysicsDamage3Damage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b40 is the setting "fPhysicsDamage3Damage")
// sub_1417688b0: init SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6b40;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
    Setting* p;
    ~SettingDtorGuard() { p->Destroy(); }
};
}

extern "C" void sub_1417688b0() {
    DAT_1420a6b40 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6b40);
    SettingDtorGuard g = { (Setting*)&DAT_1420a6b40 };
}
