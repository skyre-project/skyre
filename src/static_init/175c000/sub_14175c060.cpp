// name: Setting_fCombatFlankingGoalCheckDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a22b8 is the setting "fCombatFlankingGoalCheckDistanceMin")
// sub_14175c060: set DAT_1420a22b8 to a vtable ptr, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420a22b8).
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a22b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

extern "C" void sub_14175c060(void) {
    try {
        DAT_1420a22b8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a22b8);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a22b8));
    } catch (...) {
        throw;
    }
}
