// name: Setting_sLockLevelNameImpossible_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077368 is the setting "sLockLevelNameImpossible")
// sub_14173e780: sets global vtable ptr, virtual-calls slot 0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077368;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173e780(void) {
    try {
        DAT_142077368 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142077368);
        ((Setting*)&DAT_142077368)->Destroy();
    } catch (...) {
        throw;
    }
}
