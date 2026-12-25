// name: Setting_sPauseText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad200 is the setting "sPauseText")
// sub_141783ca0: set global settings vtable slot, virtual-call on singleton, then release the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad200;

extern "C" void sub_141783ca0(void) {
    try {
        DAT_1420ad200 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad200);
        ((Setting*)&DAT_1420ad200)->Destroy();
    } catch (...) {
        throw;
    }
}
