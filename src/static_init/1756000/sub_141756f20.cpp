// name: Setting_iCurrentTargetBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eac0 is the setting "iCurrentTargetBonus")
// sub_141756f20: init GameSettingCollection setting global, dispatch vfunc+0x10, then call sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209eac0;

extern "C" void sub_141756f20(void) {
    try {
        DAT_14209eac0 = vtbl_1417e0360;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove(&DAT_14209eac0);
        ((Setting*)&DAT_14209eac0)->Destroy();
    } catch (...) {
        throw;
    }
}
