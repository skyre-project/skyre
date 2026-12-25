// name: Setting_fMagicTelekinesisComplexMaxForce_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2e0 is the setting "fMagicTelekinesisComplexMaxForce")
// sub_141778990: init GameSettingCollection setting global, dispatch vslot 0x10 on the collection, then finalize the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab2e0;

extern "C" void sub_141778990(void) {
    try {
        Setting_fMagicTelekinesisComplexMaxForce = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fMagicTelekinesisComplexMaxForce);
        ((Setting*)&Setting_fMagicTelekinesisComplexMaxForce)->Destroy();
    } catch (...) {
        throw;
    }
}
