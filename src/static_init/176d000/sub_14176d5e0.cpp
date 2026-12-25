// name: Setting_iPerkMarksmanParalyzeChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6858 is the setting "iPerkMarksmanParalyzeChance")
// sub_14176d5e0: store SettingT<GameSettingCollection> vtable into global, call getter + vfunc[2], then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6858;

extern "C" void sub_14176d5e0(void) {
    try {
        DAT_1420a6858 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a6858);
        ((Setting*)&DAT_1420a6858)->Destroy();
    } catch (...) {
        throw;
    }
}
