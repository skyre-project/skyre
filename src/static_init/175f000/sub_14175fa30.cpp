// name: Setting_fCombatSearchCheckDestinationDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b30 is the setting "fCombatSearchCheckDestinationDistanceMax")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a3b30, calls virtual on singleton, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3b30;
extern "C" char desc_1417e0360[];

extern "C" void sub_14175fa30(void) {
    try {
        DAT_1420a3b30 = (void*)desc_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a3b30);
        ((Setting*)&DAT_1420a3b30)->Destroy();
    } catch (...) {
        throw;
    }
}
