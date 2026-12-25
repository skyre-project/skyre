// name: Setting_fZKeyComplexHelperScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa110 is the setting "fZKeyComplexHelperScale")
// sub_141774d90: set global setting vtable, virtual-call singleton with &global, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa110;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_fZKeyComplexHelperScale)->Destroy(); }
};
}

extern "C" void sub_141774d90() {
    SettingGuard g;
    Setting_fZKeyComplexHelperScale = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&Setting_fZKeyComplexHelperScale);
}
