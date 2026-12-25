// name: Setting_fCombatSneakHandMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b390 is the setting "fCombatSneakHandMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14207b390[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14207b390)->Destroy(); }
};
}

extern "C" void sub_141747660() {
    SettingGuard g;
    *(void**)DAT_14207b390 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207b390);
}
