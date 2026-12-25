// name: Setting_fMagicTelekinesisComplexObjectDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2c8 is the setting "fMagicTelekinesisComplexObjectDamping")
// sub_1417789e0: init GameSettingCollection setting global (vtable store, vcall +0x10 on manager, then sub_140fc2320 on it)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab2c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417789e0(void) {
    try {
        Setting_fMagicTelekinesisComplexObjectDamping = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fMagicTelekinesisComplexObjectDamping);
        ((Setting*)&Setting_fMagicTelekinesisComplexObjectDamping)->Destroy();
    } catch (...) {
        throw;
    }
}
