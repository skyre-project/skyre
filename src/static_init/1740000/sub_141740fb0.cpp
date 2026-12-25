// name: Setting_fSpecialLootMaxZoneLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078fd0 is the setting "fSpecialLootMaxZoneLevelBase")
// sub_141740fb0: init SettingT<GameSettingCollection> global vtable slot, register via singleton vfunc, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142078fd0;

extern "C" void sub_141740fb0(void) {
    try {
        DAT_142078fd0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142078fd0);
        ((Setting*)&DAT_142078fd0)->Destroy();
    } catch (...) {
        throw;
    }
}
