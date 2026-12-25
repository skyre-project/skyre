// name: Setting_fCoveredAdvanceMinAdvanceDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b18 is the setting "fCoveredAdvanceMinAdvanceDistanceMax")
// sub_141765c00: init SettingT<GameSettingCollection> global, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4b18;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a4b18)->Destroy(); }
};
}

extern "C" void sub_141765c00() {
    SettingDtorGuard g;
    DAT_1420a4b18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a4b18);
}
