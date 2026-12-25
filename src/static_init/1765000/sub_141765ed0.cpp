// name: Setting_fDamageMeleeWeapCondMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7080 is the setting "fDamageMeleeWeapCondMult")
// sub_141765ed0: store SettingT<GameSettingCollection> vftable into DAT_1420a7080, invoke vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7080;

extern "C" void sub_141765ed0(void) {
    try {
        DAT_1420a7080 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a7080);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a7080));
    } catch (...) {
        throw;
    }
}
