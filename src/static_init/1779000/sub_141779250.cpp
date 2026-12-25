// name: Setting_fMagicWardPowerMaxBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abb38 is the setting "fMagicWardPowerMaxBase")
// sub_141779250: set Setting vtable into global, virtual-call on GameSettingCollection, then dtor the global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abb38;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141779250(void) {
    try {
        DAT_1420abb38 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420abb38);
        ((Setting*)&DAT_1420abb38)->Destroy();
    } catch (...) {
        throw;
    }
}
