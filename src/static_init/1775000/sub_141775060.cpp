// name: Setting_fZKeyMaxForceWeightHigh_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa098 is the setting "fZKeyMaxForceWeightHigh")
// sub_141775060: SettingT<GameSettingCollection> static-init thunk (store vtable into global, register via vcall, then call sub_140fc2320).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aa098;
extern "C" void sub_141775060() {
    try {
        Setting_fZKeyMaxForceWeightHigh = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fZKeyMaxForceWeightHigh);
        ((Setting*)&Setting_fZKeyMaxForceWeightHigh)->Destroy();
    } catch (...) {
        throw;
    }
}
