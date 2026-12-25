// name: Setting_iTrainingExpertSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8760 is the setting "iTrainingExpertSkill")
// sub_141776af0: store SettingT<GameSettingCollection> vtable into global, call getter + vfunc+0x10 with global, then release global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8760;

extern "C" void sub_141776af0(void) {
    try {
        DAT_1420a8760 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a8760);
        ((Setting*)&DAT_1420a8760)->Destroy();
    } catch (...) {
        throw;
    }
}
