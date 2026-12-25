// name: Setting_fCombatAcquireWeaponSearchRadiusBuffer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4040 is the setting "fCombatAcquireWeaponSearchRadiusBuffer")
// sub_1417585a0: init GameSettingCollection setting global, call vfunc+0x10 on factory result, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4040;

namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417585a0() {
    DAT_1420a4040 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    Guard g = { (void*)&DAT_1420a4040 };
    v0->Remove((void*)&DAT_1420a4040);
}
