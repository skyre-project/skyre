// name: Setting_fExplosionLOSBuffer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ca8 is the setting "fExplosionLOSBuffer")
// sub_14176fc50: stores SettingT<GameSettingCollection> vftable into global, registers it via vfunc+0x10, then calls sub_140fc2320.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9ca8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

extern "C" void sub_14176fc50(void) {
    try {
        DAT_1420a9ca8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a9ca8);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a9ca8));
    } catch (...) {
        throw;
    }
}
