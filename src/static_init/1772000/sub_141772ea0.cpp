// name: Setting_fPlayerHealthHeartbeatFast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a86d0 is the setting "fPlayerHealthHeartbeatFast")
// sub_141772ea0: init global setting-vtable slot, call singleton vfunc+0x10, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a86d0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a86d0)->Destroy(); }
};
}

extern "C" void sub_141772ea0() {
    DAT_1420a86d0 = (void*)&SettingT_GameSettingCollection_vftable[0];
    Guard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a86d0);
}
