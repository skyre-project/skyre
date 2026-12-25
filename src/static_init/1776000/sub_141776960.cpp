// name: Setting_iRemoveExcessDeadCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b88 is the setting "iRemoveExcessDeadCount")
// sub_141776960: static-init thunk; installs SettingT<GameSettingCollection> vtable into DAT_1420a9b88, registers it with the collection, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9b88;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141776960(void) {
    try {
        DAT_1420a9b88 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a9b88);
        ((Setting*)&DAT_1420a9b88)->Destroy();
    } catch (...) {
        throw;
    }
}
