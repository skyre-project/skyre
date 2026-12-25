// name: Setting_sRepairSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad410 is the setting "sRepairSkill")
// sub_141786130: init global setting object (vtable store), register via singleton vfunc +0x10, cleanup via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad410;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141786130() {
    SettingGuard g;
    g.p = &DAT_1420ad410;
    DAT_1420ad410 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad410);
}
