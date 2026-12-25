// name: Setting_iDismemberBloodDecalCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c60 is the setting "iDismemberBloodDecalCount")
// Stores SettingT<GameSettingCollection> vftable into global, calls vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6c60;

extern "C" void sub_14176d0e0(void) {
    try {
        DAT_1420a6c60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6c60);
        ((Setting*)&DAT_1420a6c60)->Destroy();
    } catch (...) {
        throw;
    }
}
