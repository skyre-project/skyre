// name: Setting_sAddItemtoSpellList_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac150 is the setting "sAddItemtoSpellList")
// Sets the GameSettingCollection SettingT vtable global, dispatches a virtual call on sub_1401499e0's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac150;

extern "C" void sub_14177beb0(void) {
    try {
        DAT_1420ac150 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac150);
        ((Setting*)&DAT_1420ac150)->Destroy();
    } catch (...) {
        throw;
    }
}
