// name: Setting_sGenericCraftKeywordName05_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afcc0 is the setting "sGenericCraftKeywordName05")
// sub_14177f9c0: set SettingT<GameSettingCollection> vftable on global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afcc0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14177f9c0(void) {
    try {
        DAT_1420afcc0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420afcc0);
        ((Setting*)&DAT_1420afcc0)->Destroy();
    } catch (...) {
        throw;
    }
}
