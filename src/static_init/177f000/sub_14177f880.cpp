// name: Setting_sGenericCraftKeywordName01_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afc60 is the setting "sGenericCraftKeywordName01")
// sub_14177f880: set global GameSettingCollection setting vtable, call vslot+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afc60;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177f880(void) {
    try {
        DAT_1420afc60 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420afc60);
        ((Setting*)&DAT_1420afc60)->Destroy();
    } catch (...) {
        throw;
    }
}
