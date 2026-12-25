// name: Setting_sHealthDataPrefixArmo3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420774d0 is the setting "sHealthDataPrefixArmo3")
// sub_14173e370: stores SettingT<GameSettingCollection> vtable into DAT_1420774d0, invokes vfunc+0x10 on the singleton, then tears down the setting via scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420774d0;

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_1420774d0)->Destroy(); }
};
}

extern "C" void sub_14173e370(void) {
    SettingGuard g;
    DAT_1420774d0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420774d0);
}
