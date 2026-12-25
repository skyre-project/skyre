// name: Setting_sHealthDataPrefixWeap2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077470 is the setting "sHealthDataPrefixWeap2")
// sub_14173e500: set GameSettingCollection setting vtable global, call getter, virtual slot+0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_142077470;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173e500(void) {
    try {
        DAT_142077470 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_142077470);
        ((Setting*)&DAT_142077470)->Destroy();
    } catch (...) {
        throw;
    }
}
