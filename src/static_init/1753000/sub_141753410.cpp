// name: Setting_fGuardPackageAttackRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0860 is the setting "fGuardPackageAttackRadiusMult")
// sub_141753410: init global SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a0860[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    void* obj;
    ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_141753410() {
    SettingGuard g = { DAT_1420a0860 };
    *(void**)DAT_1420a0860 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0860);
}
