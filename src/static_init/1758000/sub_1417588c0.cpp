// name: Setting_fCombatAdvanceOuterRadiusMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c70 is the setting "fCombatAdvanceOuterRadiusMid")
// Stores SettingT<GameSettingCollection> vftable into global, dispatches virtual slot +0x10 on a looked-up object, then finalizes the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a1c70[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417588c0() {
    try {
        *(void**)DAT_1420a1c70 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)DAT_1420a1c70);
        ((Setting*)DAT_1420a1c70)->Destroy();
    } catch (...) {
        throw;
    }
}
