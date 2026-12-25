// name: Setting_fPotionGoldValueMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9318 is the setting "fPotionGoldValueMult")
// sub_141772f90: init static SettingT global (vtable store, virtual register call, dtor at scope exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9318;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&DAT_1420a9318)->Destroy(); }
};
}

extern "C" void sub_141772f90(void) {
    SettingScope guard;
    DAT_1420a9318 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9318);
}
