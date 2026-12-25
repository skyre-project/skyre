// name: Setting_iShockBranchNumBolts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6e8 is the setting "iShockBranchNumBolts")
// sub_14177a1f0: init SettingT<GameSettingCollection> global vptr, call getter + vslot 2, then sub_140fc2320 on it.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab6e8;

extern "C" void sub_14177a1f0() {
    try {
        DAT_1420ab6e8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab6e8);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420ab6e8));
    } catch (...) {
        throw;
    }
}
