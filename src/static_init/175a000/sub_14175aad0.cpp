// name: Setting_fCombatCoverRangeMinBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2588 is the setting "fCombatCoverRangeMinBufferDistance")
// sub_14175aad0: init global SettingT<GameSettingCollection> vftable ptr, call vfunc+0x10 on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2588;

extern "C" void sub_14175aad0(void) {
    try {
        DAT_1420a2588 = (void*)vtbl_1417e0360;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_1420a2588);
        ((Setting*)&DAT_1420a2588)->Destroy();
    } catch (...) {
        throw;
    }
}
