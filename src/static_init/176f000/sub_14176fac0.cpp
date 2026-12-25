// name: Setting_fExplosionForceKnockdownMinimum_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c48 is the setting "fExplosionForceKnockdownMinimum")
// sub_14176fac0: store SettingT<GameSettingCollection> vftable into DAT_1420a9c48, virtual-call via GameSettingCollection, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9c48;

extern "C" void sub_14176fac0() {
    try {
        DAT_1420a9c48 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a9c48);
        ((Setting*)&DAT_1420a9c48)->Destroy();
    } catch (...) {
        throw;
    }
}
