// name: Setting_iLockLevelMaxEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077398 is the setting "iLockLevelMaxEasy")
// sub_14173e140: set global GameSettingCollection setting vtable, call getter + vslot 0x10, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077398;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173e140(void) {
    try {
        DAT_142077398 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142077398);
        ((Setting*)&DAT_142077398)->Destroy();
    } catch (...) {
        throw;
    }
}
