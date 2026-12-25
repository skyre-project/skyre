// name: Setting_fDamageUnarmedPenalty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a70f8 is the setting "fDamageUnarmedPenalty")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a70f8;
extern "C" char DAT_1417e0360[];
// sub_1417662e0: init GameSettingCollection vtable global, dispatch vfunc+0x10 on singleton, finalize.
extern "C" void sub_1417662e0(void) {
    try {
        DAT_1420a70f8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a70f8);
        ((Setting*)&DAT_1420a70f8)->Destroy();
    } catch (...) {
        throw;
    }
}
