// name: Setting_iHairColor07_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0b0 is the setting "iHairColor07")
// sub_14177b780: set SettingT<GameSettingCollection> vptr global, call getter + vfunc+0x10, then dtor-like cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad0b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177b780(void) {
    try {
        DAT_1420ad0b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420ad0b0);
        ((Setting*)&DAT_1420ad0b0)->Destroy();
    } catch (...) {
        throw;
    }
}
