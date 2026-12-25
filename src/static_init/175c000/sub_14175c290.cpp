// name: Setting_fCombatFlankingStalkRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2330 is the setting "fCombatFlankingStalkRange")
// sub_14175c290: init SettingT<GameSettingCollection> global vptr, call vfunc +0x10 on singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a2330;

namespace {
struct SettingCleanup {
    void* obj;
    __forceinline ~SettingCleanup() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_14175c290() {
    DAT_1420a2330 = vtbl_1417e0360;
    SettingCleanup c = { &DAT_1420a2330 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a2330);
}
