// name: Setting_sNoSleepHostileActorsNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af3c0 is the setting "sNoSleepHostileActorsNear")
// sub_141782df0: init global setting object (vtable store, virtual register call, cleanup call on exit)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af3c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141782df0() {
    DAT_1420af3c0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_1420af3c0 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420af3c0);
}
