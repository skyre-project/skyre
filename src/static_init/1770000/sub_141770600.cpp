// name: Setting_fItemRepairCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9198 is the setting "fItemRepairCostMult")
// Stores SettingT<GameSettingCollection> vtable into global, registers it via vcall +0x10, then tears down via guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9198;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { ((Setting*)&DAT_1420a9198)->Destroy(); }
};
}

extern "C" void sub_141770600() {
    SettingGlobalGuard g;
    DAT_1420a9198 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9198);
}
