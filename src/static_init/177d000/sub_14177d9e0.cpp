// name: Setting_sConstructibleMenuConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afac8 is the setting "sConstructibleMenuConfirm")
// Stores a vtable into DAT_1420afac8, calls a getter and vtable slot +0x10 on the result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1417e0360[];
extern "C" void* DAT_1420afac8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177d9e0(void) {
    try {
        DAT_1420afac8 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420afac8);
        ((Setting*)&DAT_1420afac8)->Destroy();
    } catch (...) {
        throw;
    }
}
