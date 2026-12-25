// name: Setting_iPersuasionDemandRefuse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9108 is the setting "iPersuasionDemandRefuse")
// sub_1417765a0: store SettingT<GameSettingCollection> vftable into global, call getter + vslot 0x10, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9108;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9108)->Destroy(); }
};
}

extern "C" void sub_1417765a0() {
    SettingGuard g;
    DAT_1420a9108 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9108);
}
