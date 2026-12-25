// name: Setting_fCombatDeadActorHitConeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5d00 is the setting "fCombatDeadActorHitConeMult")
// sub_141763720: stores SettingT<GameSettingCollection> vtable into DAT_1420a5d00, invokes getter + vslot 0x10 on it, then runs teardown on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a5d00[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141763720() {
    SettingGuard g = { DAT_1420a5d00 };
    *(void**)DAT_1420a5d00 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5d00);
}
