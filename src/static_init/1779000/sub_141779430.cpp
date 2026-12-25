// name: Setting_fScrollCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab820 is the setting "fScrollCostMult")
// sub_141779430: set SettingT<GameSettingCollection> vtable into global, call vfunc +0x10 on singleton, dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab820;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420ab820)->Destroy(); }
};
}

extern "C" void sub_141779430(void) {
    SettingGuard g;
    DAT_1420ab820 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab820);
}
