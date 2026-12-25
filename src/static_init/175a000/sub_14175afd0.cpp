// name: Setting_fCombatDetectionLostTimeLimit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3938 is the setting "fCombatDetectionLostTimeLimit")
// sub_14175afd0: init global setting-vtable slot, virtual-dispatch on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3938;

extern "C" void sub_14175afd0(void) {
    try {
        DAT_1420a3938 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a3938);
        ((Setting*)&DAT_1420a3938)->Destroy();
    } catch (...) {
        throw;
    }
}
