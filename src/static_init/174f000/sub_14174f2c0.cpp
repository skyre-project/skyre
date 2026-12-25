// name: Setting_fAIActivateReach_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f990 is the setting "fAIActivateReach")
// sub_14174f2c0: sets DAT_14209f990 to a SettingT<GameSettingCollection> vtable, calls vfunc+0x10 on sub_1401499e0's result, then tears down the setting via the guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f990;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f990)->Destroy(); }
};
}

extern "C" void sub_14174f2c0() {
    SettingGuard g;
    DAT_14209f990 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209f990);
}
