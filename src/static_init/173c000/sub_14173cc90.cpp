// name: Setting_fMagicFogMaximumDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076be0 is the setting "fMagicFogMaximumDistance")
// sub_14173cc90: set global settings vtable slot, call collection vfunc+0x10, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076be0;

extern "C" void sub_14173cc90() {
    try {
        DAT_142076be0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_142076be0);
        ((Setting*)&DAT_142076be0)->Destroy();
    } catch (...) {
        throw;
    }
}
