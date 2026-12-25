// name: Setting_sRepairCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad428 is the setting "sRepairCost")
// Stores GameSettingCollection vtable into DAT_1420ad428, calls virtual +0x10 on singleton, then runs setting cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad428;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141786040(void) {
    SettingGuard g = { (Setting*)&DAT_1420ad428 };
    DAT_1420ad428 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ad428);
}
