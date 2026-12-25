// name: Setting_fStaminaPowerBashBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7bd8 is the setting "fStaminaPowerBashBase")
// sub_141769f80: install SettingT<GameSettingCollection> vtable into global, notify via vcall, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7bd8;

extern "C" void sub_141769f80(void) {
    try {
        DAT_1420a7bd8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a7bd8);
        ((Setting*)&DAT_1420a7bd8)->Destroy();
    } catch (...) {
        throw;
    }
}
