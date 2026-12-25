// name: Setting_fTimeSpanMidnightStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a780 is the setting "fTimeSpanMidnightStart")
// sub_141743ca0: set vtable of global settings object, call singleton vfunc +0x10 with it, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a780[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141743ca0(void) {
    try {
        *(void**)DAT_14207a780 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14207a780);
        ((Setting*)DAT_14207a780)->Destroy();
    } catch (...) {
        throw;
    }
}
