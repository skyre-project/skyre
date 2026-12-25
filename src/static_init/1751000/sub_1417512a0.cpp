// name: Setting_fAiAcquirePickMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f798 is the setting "fAiAcquirePickMult")
// sub_1417512a0: installs SettingT<GameSettingCollection> vtable into DAT_14209f798, dispatches vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f798;

extern "C" void sub_1417512a0() {
    try {
        DAT_14209f798 = (void*)vtbl_1417e0360;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_14209f798);
        ((Setting*)&DAT_14209f798)->Destroy();
    } catch (...) {
        throw;
    }
}
