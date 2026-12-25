// name: Setting_fImpactShaderMaxMagnitude_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa518 is the setting "fImpactShaderMaxMagnitude")
// sub_141770560: store SettingT<GameSettingCollection> vtable into DAT_1420aa518, virtual-call singleton with it, then finalize it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa518;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770560() {
    try {
        DAT_1420aa518 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa518);
        ((Setting*)&DAT_1420aa518)->Destroy();
    } catch (...) {
        throw;
    }
}
