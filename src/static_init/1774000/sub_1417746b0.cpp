// name: Setting_fSweetSpotHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa848 is the setting "fSweetSpotHard")
// sub_1417746b0: init static GameSetting global (vtable store), call vslot+0x10 on singleton, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aa848[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417746b0(void) {
    try {
        *(void**)Setting_fSweetSpotHard = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)Setting_fSweetSpotHard);
        ((Setting*)Setting_fSweetSpotHard)->Destroy();
    } catch (...) {
        throw;
    }
}
