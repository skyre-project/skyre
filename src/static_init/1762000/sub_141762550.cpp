// name: Setting_fAutoAimMaxDegreesMelee_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5340 is the setting "fAutoAimMaxDegreesMelee")
// sub_141762550: set global setting vtable, call virtual +0x10 on singleton with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5340[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762550() {
    try {
        *(void**)DAT_1420a5340 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a5340);
        ((Setting*)DAT_1420a5340)->Destroy();
    } catch (...) {
        throw;
    }
}
