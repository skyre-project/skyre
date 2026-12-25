// name: Setting_fHazardDefaultTargetInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a838 is the setting "fHazardDefaultTargetInterval")
// sub_1417458b0: init global SettingT<GameSettingCollection> vptr, virtual-call via sub_1401499e0 result, then teardown via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a838[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_14207a838)->Destroy(); }
};
}

extern "C" void sub_1417458b0() {
    SettingGuard g;
    *(char**)DAT_14207a838 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_14207a838);
}
