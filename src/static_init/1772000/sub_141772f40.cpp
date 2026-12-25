// name: Setting_fPlayerMaxResistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ae0 is the setting "fPlayerMaxResistance")
// sub_141772f40: static init thunk; installs SettingT<GameSettingCollection> vtable into global, registers it with the GameSettingCollection, then runs cleanup via atexit-style dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9ae0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9ae0)->Destroy(); }
};
}

extern "C" void sub_141772f40(void) {
    SettingGuard g;
    DAT_1420a9ae0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a9ae0);
}
