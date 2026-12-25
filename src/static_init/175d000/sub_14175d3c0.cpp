// name: Setting_fCombatInventoryMinEquipTimeShout_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a32c0 is the setting "fCombatInventoryMinEquipTimeShout")
// sub_14175d3c0: static init thunk; set off_1420A32C0 vtable, register via vfunc +0x10, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a32c0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct GlobalCleanup {
    ~GlobalCleanup() { ((Setting*)&DAT_1420a32c0)->Destroy(); }
};
}

extern "C" void sub_14175d3c0() {
    GlobalCleanup guard;
    DAT_1420a32c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a32c0);
}
