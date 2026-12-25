// name: Setting_fSpellmakingGoldMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac20 is the setting "fSpellmakingGoldMult")
// sub_141779c00: set SettingT<GameSettingCollection> vtable into global, virtual-dispatch via sub_1401499e0, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aac20;

extern "C" void sub_141779c00(void) {
    try {
        DAT_1420aac20 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aac20);
        ((Setting*)&DAT_1420aac20)->Destroy();
    } catch (...) {
        throw;
    }
}
