// name: Setting_fTeammateAggroOnDistancefromPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f630 is the setting "fTeammateAggroOnDistancefromPlayer")
// Stores SettingT<GameSettingCollection> vftable into a global, dispatches through an object's vtable, then finalizes the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f630;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141756750(void)
{
    try {
        DAT_14209f630 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f630);
        ((Setting*)&DAT_14209f630)->Destroy();
    } catch (...) {
        throw;
    }
}
