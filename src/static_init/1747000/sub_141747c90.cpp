// name: Setting_fLargeRefMinSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b608 is the setting "fLargeRefMinSize")
// sub_141747c90: install SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b608;

namespace {
struct FinalizeGuard {
    ~FinalizeGuard() { ((Setting*)&DAT_14207b608)->Destroy(); }
};
}

extern "C" void sub_141747c90(void) {
    FinalizeGuard g;
    DAT_14207b608 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b608);
}
