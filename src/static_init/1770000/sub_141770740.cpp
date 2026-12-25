// name: Setting_fJumpFallHeightMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8868 is the setting "fJumpFallHeightMin")
// sub_141770740: init GameSettingCollection setting global (vtable store, virtual dispatch, dtor call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8868;

extern "C" void sub_141770740(void) {
    try {
        DAT_1420a8868 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8868);
        ((Setting*)&DAT_1420a8868)->Destroy();
    } catch (...) {
        throw;
    }
}
