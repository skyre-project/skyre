// name: Setting_fCombatSearchSightRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3a40 is the setting "fCombatSearchSightRadius")
// sub_1417600c0: store SettingT<GameSettingCollection> vftable into DAT_1420a3a40, call vfunc+0x10 on singleton, then sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3a40;

extern "C" void sub_1417600c0(void) {
    try {
        DAT_1420a3a40 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3a40);
        ((Setting*)&DAT_1420a3a40)->Destroy();
    } catch (...) {
        throw;
    }
}
