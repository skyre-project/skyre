// name: Setting_sContractedDisease_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af8b8 is the setting "sContractedDisease")
// sub_14177dbc0: static init of GameSettingCollection setting global (vtable store, vfunc register, teardown guard).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af8b8;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af8b8)->Destroy(); }
};
}

extern "C" void sub_14177dbc0() {
    SettingGuard g;
    DAT_1420af8b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af8b8);
}
