// name: Setting_fSmithingConditionFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab48 is the setting "fSmithingConditionFactor")
// sub_141773e40: init static Setting global (vtable store, virtual call on singleton, dtor at exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aab48;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&Setting_fSmithingConditionFactor)->Destroy(); }
};
}

extern "C" void sub_141773e40(void) {
    SettingDtorGuard g;
    Setting_fSmithingConditionFactor = (void*)&SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fSmithingConditionFactor);
}
