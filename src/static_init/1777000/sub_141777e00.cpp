// name: Setting_fMagicDurMagBaseCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aacb0 is the setting "fMagicDurMagBaseCostMult")
// SettingT<GameSettingCollection> static init thunk: set vptr, register with collection, dispose.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420aacb0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141777e00() {
    try {
        *(char**)DAT_1420aacb0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420aacb0);
        ((Setting*)DAT_1420aacb0)->Destroy();
    } catch (...) {
        throw;
    }
}
