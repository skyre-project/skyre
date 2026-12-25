// name: Setting_fFavorCostTakeObject_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f498 is the setting "fFavorCostTakeObject")
// sub_141752b50: init global SettingT<GameSettingCollection> vtable, call virtual on singleton, then tear down the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f498;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f498)->Destroy(); }
};
}

extern "C" void sub_141752b50(void) {
    SettingGuard g;
    DAT_14209f498 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f498);
}
