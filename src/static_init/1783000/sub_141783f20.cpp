// name: Setting_sPlayerLeavingBorderRegion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc18 is the setting "sPlayerLeavingBorderRegion")
// sub_141783f20: set SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then destroy global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420acc18;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141783f20(void) {
    try {
        DAT_1420acc18 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420acc18);
        ((Setting*)&DAT_1420acc18)->Destroy();
    } catch (...) {
        throw;
    }
}
