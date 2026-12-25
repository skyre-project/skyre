// name: Setting_fSandboxEnergyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b60 is the setting "fSandboxEnergyMult")
// sub_1417550d0: static-init thunk; sets DAT_1420a0b60 to SettingT<GameSettingCollection> vtable, invokes getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0b60;

extern "C" void sub_1417550d0(void) {
    try {
        DAT_1420a0b60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0b60);
        ((Setting*)&DAT_1420a0b60)->Destroy();
    } catch (...) {
        throw;
    }
}
