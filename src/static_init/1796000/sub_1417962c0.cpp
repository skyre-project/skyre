// name: Setting_sYesToAllText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b61b8 is the setting "sYesToAllText")
// sub_1417962c0: store SettingT<GameSettingCollection> vtable into global, call getter, virtual slot 2 dispatch, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420b61b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417962c0(void) {
    try {
        DAT_1420b61b8 = vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b61b8);
        ((Setting*)&DAT_1420b61b8)->Destroy();
    } catch (...) {
        throw;
    }
}
