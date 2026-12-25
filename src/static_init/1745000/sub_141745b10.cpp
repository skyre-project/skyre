// name: Setting_fArrowWobbleCurve_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a8d0 is the setting "fArrowWobbleCurve")
// sub_141745b10: static-init thunk; installs SettingT<GameSettingCollection> vtable into global and registers it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a8d0;

extern "C" void sub_141745b10() {
    try {
        DAT_14207a8d0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207a8d0);
        ((Setting*)&DAT_14207a8d0)->Destroy();
    } catch (...) {
        throw;
    }
}
