// name: Setting_fHandReachDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5c10 is the setting "fHandReachDefault")
// sub_141767960: stores a vtable ptr into a global, calls vfunc+0x10 on sub_1401499e0() result, then runs the global's dtor via a scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5c10;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5c10)->Destroy(); }
};
}

extern "C" void sub_141767960() {
    DAT_1420a5c10 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a5c10);
}
