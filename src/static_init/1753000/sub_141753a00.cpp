// name: Setting_fKarmaModMurderingNonEvilNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c68 is the setting "fKarmaModMurderingNonEvilNPC")
// Sets the GameSettingCollection-bound SettingT vftable global, notifies the collection singleton, then tears the setting down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a0c68;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141753a00(void) {
    try {
        DAT_1420a0c68 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0c68);
        ((Setting*)&DAT_1420a0c68)->Destroy();
    } catch (...) {
        throw;
    }
}
