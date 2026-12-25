// name: Setting_sMagicEffectItemCreateLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076578 is the setting "sMagicEffectItemCreateLock")
// sub_14173c1c0: init global setting-vtable slot, call collection vfunc+0x10 with it, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142076578;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173c1c0(void) {
    try {
        DAT_142076578 = (void*)vtbl_1417e0360;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_142076578);
        ((Setting*)&DAT_142076578)->Destroy();
    } catch (...) {
        throw;
    }
}
