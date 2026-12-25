// name: Setting_fVATSShotBurstTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5508 is the setting "fVATSShotBurstTime")
// sub_14176b1a0: store SettingT vtable into global, virtual-call on singleton, then cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5508;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_1420a5508)->Destroy(); }
};
}

extern "C" void sub_14176b1a0() {
    CleanupGuard g;
    DAT_1420a5508 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a5508);
}
