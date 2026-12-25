// name: Setting_fAttachedArrowAgeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077620 is the setting "fAttachedArrowAgeMax")
// sub_14173dce0: init static SettingT global vtable, call getter + vslot 0x10, then destroy global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142077620;

namespace {
struct GlobalDtorGuard {
    ~GlobalDtorGuard() { ((Setting*)&DAT_142077620)->Destroy(); }
};
}

extern "C" void sub_14173dce0() {
    GlobalDtorGuard g;
    DAT_142077620 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142077620);
}
