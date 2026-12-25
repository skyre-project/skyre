// name: Setting_iClassMonk_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a99f0 is the setting "iClassMonk")
// sub_1417756a0: stores a vtable ptr into a global, vcalls through sub_1401499e0's result, then calls sub_140fc2320 on the global's address.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a99f0;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417756a0() {
    try {
        DAT_1420a99f0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a99f0);
        ((Setting*)&DAT_1420a99f0)->Destroy();
    } catch (...) {
        throw;
    }
}
