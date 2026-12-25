// name: Setting_sEnchantment_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aff00 is the setting "sEnchantment")
// sub_14177efc0: stores SettingT<GameSettingCollection> vtable into DAT_1420aff00, dispatches vslot 0x10 on sub_1401499e0() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aff00;

extern "C" void sub_14177efc0(void) {
    try {
        DAT_1420aff00 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aff00);
        ((Setting*)&DAT_1420aff00)->Destroy();
    } catch (...) {
        throw;
    }
}
