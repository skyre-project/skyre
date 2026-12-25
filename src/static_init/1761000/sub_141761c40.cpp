// name: Setting_fAIRangedWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a43b0 is the setting "fAIRangedWeaponMult")
// sub_141761c40: static-init thunk for GameSettingCollection setting global (DAT_1420a43b0).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a43b0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141761c40(void) {
    try {
        *(void**)DAT_1420a43b0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a43b0);
        ((Setting*)DAT_1420a43b0)->Destroy();
    } catch (...) {
        throw;
    }
}
