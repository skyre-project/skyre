// name: Setting_fAIExplosiveWeaponDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c68 is the setting "fAIExplosiveWeaponDamageMult")
// sub_1417616f0: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on sub_1401499e0() result, then runs the setting dtor on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7c68;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417616f0() {
    DAT_1420a7c68 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (void*)&DAT_1420a7c68 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a7c68);
}
