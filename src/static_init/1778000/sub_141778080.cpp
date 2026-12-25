// name: Setting_fMagicExplosionIncorporealTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf08 is the setting "fMagicExplosionIncorporealTime")
// sub_141778080: init static Setting at DAT_1420aaf08 with GameSettingCollection vtable, register via vfunc +0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aaf08;

extern "C" void sub_141778080(void) {
    try {
        DAT_1420aaf08 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420aaf08);
        ((Setting*)&DAT_1420aaf08)->Destroy();
    } catch (...) {
        throw;
    }
}
