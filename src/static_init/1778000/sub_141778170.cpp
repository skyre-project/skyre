// name: Setting_fMagicExplosionPowerMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aae78 is the setting "fMagicExplosionPowerMin")
// sub_141778170: store SettingT<GameSettingCollection> vtable into global, call singleton vfunc +0x10 with its address, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aae78;

extern "C" void sub_141778170(void) {
    try {
        DAT_1420aae78 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aae78);
        ((Setting*)&DAT_1420aae78)->Destroy();
    } catch (...) {
        throw;
    }
}
