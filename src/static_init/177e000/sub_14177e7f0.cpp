// name: Setting_sDragonSoulAcquired_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aeeb0 is the setting "sDragonSoulAcquired")
// sub_14177e7f0: init global SettingT vtable, call getter + vfunc+0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aeeb0;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177e7f0() {
    DAT_1420aeeb0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    g.p = &DAT_1420aeeb0;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420aeeb0);
}
