// name: Setting_fArrowMinPower_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7428 is the setting "fArrowMinPower")
// sub_1417622d0: init static SettingT<GameSettingCollection> vptr, virtual-call singleton with it, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a7428[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)Setting_fArrowMinPower)->Destroy(); }
};
}

extern "C" void sub_1417622d0(void) {
    SettingDtorGuard g;
    *(void**)Setting_fArrowMinPower = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)Setting_fArrowMinPower);
}
