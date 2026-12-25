// name: Setting_fPerkHeavyArmorNoviceDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a78 is the setting "fPerkHeavyArmorNoviceDamageMult")
// sub_141771cd0: init global SettingT<GameSettingCollection> vtable ptr, virtual dispatch, then finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8a78;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771cd0(void) {
    try {
        DAT_1420a8a78 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8a78);
        ((Setting*)&DAT_1420a8a78)->Destroy();
    } catch (...) {
        throw;
    }
}
