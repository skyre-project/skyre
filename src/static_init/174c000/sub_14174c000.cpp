// name: Setting_sPronounIntMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cbb8 is the setting "sPronounIntMale")
// sub_14174c000: static-init thunk for SettingT<GameSettingCollection> global (vptr store, vfunc register, dtor via atexit-style call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cbb8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14174c000(void) {
    try {
        DAT_14209cbb8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209cbb8);
        ((Setting*)&DAT_14209cbb8)->Destroy();
    } catch (...) {
        throw;
    }
}
