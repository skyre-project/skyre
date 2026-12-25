// name: Setting_fDangerousObjectExplosionRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4608 is the setting "fDangerousObjectExplosionRadius")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4608;
// sub_1417663d0: init global SettingT<GameSettingCollection> vptr, register it with the collection, then finalize it.
extern "C" void sub_1417663d0(void) {
    try {
        DAT_1420a4608 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a4608);
        ((Setting*)&DAT_1420a4608)->Destroy();
    } catch (...) {
        throw;
    }
}
