// name: Setting_iHairColor10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad0f8 is the setting "iHairColor10")
// sub_14177b870: store GameSettingCollection vtable into global, call through result's vslot+0x10, then finalize the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad0f8;

extern "C" void sub_14177b870(void) {
    try {
        DAT_1420ad0f8 = (void*)vtbl_1417e0360;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420ad0f8);
        ((Setting*)&DAT_1420ad0f8)->Destroy();
    } catch (...) {
        throw;
    }
}
