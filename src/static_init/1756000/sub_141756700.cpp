// name: Setting_fTakeBackTimerSetting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0788 is the setting "fTakeBackTimerSetting")
// Init SettingT<GameSettingCollection> global at DAT_1420a0788, register it with the collection, then run its cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0788;

extern "C" void sub_141756700(void) {
    try {
        DAT_1420a0788 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a0788);
        ((Setting*)&DAT_1420a0788)->Destroy();
    } catch (...) {
        throw;
    }
}
