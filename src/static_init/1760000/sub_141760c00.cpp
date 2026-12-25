// name: Setting_fCombatTargetLocationPathingRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2450 is the setting "fCombatTargetLocationPathingRadius")
// sub_141760c00: store SettingT<GameSettingCollection> vtable into global setting, virtual-call via sub_1401499e0 result, then finalize the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a2450[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141760c00(void) {
    try {
        *(void**)DAT_1420a2450 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a2450);
        ((Setting*)DAT_1420a2450)->Destroy();
    } catch (...) {
        throw;
    }
}
