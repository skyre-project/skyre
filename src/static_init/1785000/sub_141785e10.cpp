// name: Setting_sRemove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0170 is the setting "sRemove")
// sub_141785e10: init global SettingT vtable, call singleton vfunc+0x10 with it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0170;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b0170)->Destroy(); }
};
}

extern "C" void sub_141785e10() {
    SettingGuard g;
    DAT_1420b0170 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420b0170);
}
