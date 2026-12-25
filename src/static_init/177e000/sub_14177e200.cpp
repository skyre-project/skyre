// name: Setting_sDeleteModConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae820 is the setting "sDeleteModConfirm")
// Stores SettingT vtable into DAT_1420ae820, calls virtual +0x10 on singleton, then sub_140fc2320 on the slot.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae820;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

extern "C" void sub_14177e200(void) {
    try {
        DAT_1420ae820 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ae820);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420ae820));
    } catch (...) {
        throw;
    }
}
