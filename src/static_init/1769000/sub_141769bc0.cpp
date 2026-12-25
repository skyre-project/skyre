// name: Setting_fStaggerMaxDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6fa8 is the setting "fStaggerMaxDuration")
// sub_141769bc0: static-init thunk, sets SettingT<GameSettingCollection> vptr global, calls vfunc+0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6fa8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a6fa8)->Destroy(); }
};
}

extern "C" void sub_141769bc0(void) {
    DAT_1420a6fa8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a6fa8);
}
