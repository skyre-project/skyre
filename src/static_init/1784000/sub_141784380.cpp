// name: Setting_sPressControl_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4f0 is the setting "sPressControl")
// Static init thunk: set SettingT<GameSettingCollection> vptr global, register via getter vslot +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae4f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141784380(void) {
    try {
        DAT_1420ae4f0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae4f0);
        ((Setting*)&DAT_1420ae4f0)->Destroy();
    } catch (...) {
        throw;
    }
}
