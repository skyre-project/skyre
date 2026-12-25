// name: Setting_fLargeProjectileSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a49b0 is the setting "fLargeProjectileSize")
// sub_1417681d0: init GameSettingCollection setting global (vtbl store, virtual call, teardown)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a49b0;

extern "C" void sub_1417681d0(void) {
    try {
        DAT_1420a49b0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a49b0);
        ((Setting*)&DAT_1420a49b0)->Destroy();
    } catch (...) {
        throw;
    }
}
