// name: Setting_sTimeHours_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a1f8 is the setting "sTimeHours")
// Sets SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on the collection, then releases the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a1f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744ce0(void) {
    try {
        DAT_14207a1f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207a1f8);
        ((Setting*)&DAT_14207a1f8)->Destroy();
    } catch (...) {
        throw;
    }
}
