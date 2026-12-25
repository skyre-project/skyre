// name: Setting_fCombatOptimalRangeMinBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1f70 is the setting "fCombatOptimalRangeMinBufferDistance")
// sub_14175ea40: static init of a SettingT<GameSettingCollection> global, then dtor on scope exit (compile -EHs)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1f70;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14175ea40() {
    SettingGuard g = { &DAT_1420a1f70 };
    DAT_1420a1f70 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a1f70);
}
