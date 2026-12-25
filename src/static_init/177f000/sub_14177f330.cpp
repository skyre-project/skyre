// name: Setting_sFailSpendSoul_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af000 is the setting "sFailSpendSoul")
// sub_14177f330: static init thunk for SettingT<GameSettingCollection> global (vtable store, register via vcall slot 0x10, then dtor-call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af000;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14177f330(void) {
    SettingGuard g;
    g.p = (void*)&DAT_1420af000;
    DAT_1420af000 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420af000);
}
