// name: Setting_sRSMEyes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae250 is the setting "sRSMEyes")
// sub_1417850f0: static init of SettingT<GameSettingCollection> global; register with collection and finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae250;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417850f0(void) {
    try {
        DAT_1420ae250 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ae250);
        ((Setting*)&DAT_1420ae250)->Destroy();
    } catch (...) {
        throw;
    }
}
