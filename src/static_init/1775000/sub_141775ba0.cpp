// name: Setting_iCrimeGoldPickpocket_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8d60 is the setting "iCrimeGoldPickpocket")
// sub_141775ba0: static init for SettingT<GameSettingCollection> global; register with collection, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a8d60[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141775ba0(void) {
    try {
        *(void**)DAT_1420a8d60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a8d60);
        ((Setting*)DAT_1420a8d60)->Destroy();
    } catch (...) {
        throw;
    }
}
