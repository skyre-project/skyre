// name: Setting_sDayThursday_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a3a8 is the setting "sDayThursday")
// sub_1417440b0: init SettingT<GameSettingCollection> global vptr, dispatch via vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a3a8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417440b0(void) {
    try {
        *(char**)DAT_14207a3a8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14207a3a8);
        ((Setting*)DAT_14207a3a8)->Destroy();
    } catch (...) {
        throw;
    }
}
