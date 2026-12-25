// name: Setting_sHairColor11_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf90 is the setting "sHairColor11")
// sub_14177ffb0: init SettingT<GameSettingCollection> global, register via virtual call, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acf90;

extern "C" void sub_14177ffb0(void) {
    try {
        DAT_1420acf90 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420acf90);
        ((Setting*)&DAT_1420acf90)->Destroy();
    } catch (...) {
        throw;
    }
}
