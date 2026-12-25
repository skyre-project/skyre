// name: Setting_iBaseDisposition_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420780f0 is the setting "iBaseDisposition")
// sub_141740af0: install GameSettingCollection setting vtable into DAT_1420780f0, dispatch via singleton vslot 0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420780f0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_1420780f0)->Destroy(); }
};
}

extern "C" void sub_141740af0(void) {
    SettingDtorGuard g;
    *(void**)DAT_1420780f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420780f0);
}
