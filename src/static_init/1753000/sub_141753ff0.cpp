// name: Setting_fPerceptionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0848 is the setting "fPerceptionMult")
// sub_141753ff0: sets DAT_1420a0848 vtable, calls singleton vfunc+0x10 with its address, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0848;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a0848)->Destroy(); }
};
}

extern "C" void sub_141753ff0() {
    SettingDtorGuard g;
    DAT_1420a0848 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420a0848);
}
