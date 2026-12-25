// name: Setting_fLockTrapGoOffBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd08 is the setting "fLockTrapGoOffBase")
// sub_141753dc0: set global vtable ptr, virtual-call via sub_1401499e0 result, then cleanup sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fd08;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_14209fd08)->Destroy(); }
};
}

extern "C" void sub_141753dc0() {
    DAT_14209fd08 = (void*)SettingT_GameSettingCollection_vftable;
    CleanupGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fd08);
}
