// name: Setting_fMagicAreaScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf50 is the setting "fMagicAreaScale")
// sub_141777360: store SettingT<GameSettingCollection> vptr into global, virtual-dispatch on singleton, call cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aaf50[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141777360(void)
{
    try {
        *(void**)DAT_1420aaf50 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420aaf50);
        ((Setting*)DAT_1420aaf50)->Destroy();
    } catch (...) {
        throw;
    }
}
