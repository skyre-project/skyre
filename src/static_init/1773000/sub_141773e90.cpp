// name: Setting_fSmithingWeaponMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab60 is the setting "fSmithingWeaponMax")
// sub_141773e90: init global GameSettingCollection setting object, virtual-dispatch on singleton, then tear down via sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aab60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141773e90(void) {
    try {
        DAT_1420aab60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aab60);
        ((Setting*)&DAT_1420aab60)->Destroy();
    } catch (...) {
        throw;
    }
}
