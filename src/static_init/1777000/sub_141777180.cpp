// name: Setting_fHazardSpacingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab9e8 is the setting "fHazardSpacingMult")
// sub_141777180: install vtable into global settings object, dispatch slot +0x10 on singleton, then finalize it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab9e8;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141777180(void) {
    try {
        DAT_1420ab9e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ab9e8);
        ((Setting*)&DAT_1420ab9e8)->Destroy();
    } catch (...) {
        throw;
    }
}
