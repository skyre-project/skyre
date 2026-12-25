// name: Setting_sKnownEffects_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8b8 is the setting "sKnownEffects")
// sub_141780dc0: set global vtable slot, virtual-dispatch on singleton, then release the slot
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac8b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141780dc0(void) {
    try {
        DAT_1420ac8b8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ac8b8);
        ((Setting*)&DAT_1420ac8b8)->Destroy();
    } catch (...) {
        throw;
    }
}
