// name: Setting_iBloodSplatterMaxCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6dc8 is the setting "iBloodSplatterMaxCount")
// sub_14176ce60: static-init thunk for SettingT<GameSettingCollection> global (vtable store, virtual register call, dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6dc8;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14176ce60(void) {
    try {
        DAT_1420a6dc8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a6dc8);
        ((Setting*)&DAT_1420a6dc8)->Destroy();
    } catch (...) {
        throw;
    }
}
