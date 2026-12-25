// name: Setting_iDragonPatrolMarkerReference_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0428 is the setting "iDragonPatrolMarkerReference")
// sub_141757330: init global settings vptr, call getter + vfunc slot 2, then cleanup via RAII guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0428;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141757330() {
    SettingGuard g = { (void*)&DAT_1420a0428 };
    DAT_1420a0428 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a0428);
}
