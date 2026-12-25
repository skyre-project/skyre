// name: Setting_sItemTooExpensive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeac0 is the setting "sItemTooExpensive")
// sub_141780aa0: store SettingT vftable into global, query getter, virtual-dispatch on it, then release global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeac0;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420aeac0)->Destroy(); }
};
}

extern "C" void sub_141780aa0(void) {
    SettingGlobalGuard g;
    DAT_1420aeac0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aeac0);
}
