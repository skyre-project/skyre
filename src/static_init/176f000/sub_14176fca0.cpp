// name: Setting_fExplosionLOSBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d20 is the setting "fExplosionLOSBufferDistance")
// sub_14176fca0: static init thunk, sets DAT_1420a9d20 vptr, calls singleton vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9d20;

extern "C" void sub_14176fca0(void) {
    try {
        DAT_1420a9d20 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a9d20);
        ((Setting*)&DAT_1420a9d20)->Destroy();
    } catch (...) {
        throw;
    }
}
