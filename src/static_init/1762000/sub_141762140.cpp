// name: Setting_fArrowGravityMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a73b0 is the setting "fArrowGravityMin")
// sub_141762140: set global SettingT vtable, virtual-call via sub_1401499e0 result, then destroy global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a73b0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a73b0)->Destroy(); }
};
}

extern "C" void sub_141762140() {
    SettingGuard g;
    *(void**)DAT_1420a73b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a73b0);
}
