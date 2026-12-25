// name: Setting_sSaveGameNoLongerAvailable_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3d8 is the setting "sSaveGameNoLongerAvailable")
// sub_141786c70: store vtable into global, virtual-call on singleton with &global, then finalize global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac3d8;

extern "C" void sub_141786c70(void) {
    try {
        DAT_1420ac3d8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac3d8);
        ((Setting*)&DAT_1420ac3d8)->Destroy();
    } catch (...) {
        throw;
    }
}
