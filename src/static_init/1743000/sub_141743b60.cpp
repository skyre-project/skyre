// name: Setting_fTimeSpanAfternoonStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a660 is the setting "fTimeSpanAfternoonStart")
// sub_141743b60: init global setting vtable slot, dispatch via singleton vtbl+0x10, then finalize setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a660;

extern "C" void sub_141743b60(void) {
    try {
        DAT_14207a660 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207a660);
        ((Setting*)&DAT_14207a660)->Destroy();
    } catch (...) {
        throw;
    }
}
