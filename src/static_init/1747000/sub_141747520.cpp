// name: Setting_fCombatSneak2HAxeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b420 is the setting "fCombatSneak2HAxeMult")
// sub_141747520: init global GameSettingCollection setting (vtable store, virtual register call, cleanup on exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b420;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
    void* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141747520() {
    DAT_14207b420 = (void*)SettingT_GameSettingCollection_vftable;
    SetGuard g = { (void*)&DAT_14207b420 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14207b420);
}
