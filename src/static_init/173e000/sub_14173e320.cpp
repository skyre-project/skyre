// name: Setting_sHealthDataPrefixArmo2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077488 is the setting "sHealthDataPrefixArmo2")
// sub_14173e320: set GameSettingCollection vtable into global, call getter, virtual dispatch on result, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077488;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173e320(void) {
    try {
        DAT_142077488 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142077488);
        ((Setting*)&DAT_142077488)->Destroy();
    } catch (...) {
        throw;
    }
}
