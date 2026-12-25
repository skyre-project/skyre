// name: Setting_fFavorCostStealContainerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f510 is the setting "fFavorCostStealContainerMult")
// Static-init thunk: builds global Setting vtable, calls getter + vfunc+0x10 on it, then destroys the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209f510[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_14209f510)->Destroy(); }
};
}

extern "C" void sub_141752ab0() {
    Guard g;
    *(void**)DAT_14209f510 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14209f510);
}
