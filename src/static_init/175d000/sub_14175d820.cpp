// name: Setting_fCombatLandingAvoidActorRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a29a8 is the setting "fCombatLandingAvoidActorRadius")
// sub_14175d820: init GameSettingCollection setting global, virtual-call registration on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a29a8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14175d820(void) {
    try {
        *(void**)DAT_1420a29a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a29a8);
        ((Setting*)DAT_1420a29a8)->Destroy();
    } catch (...) {
        throw;
    }
}
