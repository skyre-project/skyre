// name: Setting_fCombatCoverWaitTimeMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2660 is the setting "fCombatCoverWaitTimeMid")
// sub_14175ada0: init DAT_1420a2660 to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on sub_1401499e0() result, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2660;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175ada0(void) {
    SettingGuard g = { (void*)&DAT_1420a2660 };
    DAT_1420a2660 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2660);
}
