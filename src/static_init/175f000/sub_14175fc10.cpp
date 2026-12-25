// name: Setting_fCombatSearchDoorSearchRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3c80 is the setting "fCombatSearchDoorSearchRadius")
// sub_14175fc10: init GameSettingCollection setting global, dispatch vfunc+0x10 on getter result, then destroy it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3c80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175fc10(void) {
    try {
        DAT_1420a3c80 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3c80);
        ((Setting*)&DAT_1420a3c80)->Destroy();
    } catch (...) {
        throw;
    }
}
