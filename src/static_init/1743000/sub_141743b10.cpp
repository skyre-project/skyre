// name: Setting_fTimeSpanAfternoonEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a678 is the setting "fTimeSpanAfternoonEnd")
// sub_141743b10: stores vtable into DAT_14207a678, calls getter + vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a678;

extern "C" void sub_141743b10(void) {
    try {
        DAT_14207a678 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14207a678);
        ((Setting*)&DAT_14207a678)->Destroy();
    } catch (...) {
        throw;
    }
}
