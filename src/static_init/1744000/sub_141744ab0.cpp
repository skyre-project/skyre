// name: Setting_sSeasonFall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a588 is the setting "sSeasonFall")
// sub_141744ab0: init global GameSetting object (vtable store), call vfunc +0x10 on GameSettingCollection, then cleanup via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14207a588[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingCleanupGuard {
    ~SettingCleanupGuard() { ((Setting*)DAT_14207a588)->Destroy(); }
};
}

extern "C" void sub_141744ab0(void) {
    *(void**)DAT_14207a588 = (void*)SettingT_GameSettingCollection_vftable;
    SettingCleanupGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_14207a588);
}
