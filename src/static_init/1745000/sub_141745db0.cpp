// name: Setting_iMaxArrowsInQuiver_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a950 is the setting "iMaxArrowsInQuiver")
// Stores Setting vtable into DAT_14207a950, calls virtual slot +0x10 on the singleton, then runs the setting dtor via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a950;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_14207a950)->Destroy(); }
};
}

extern "C" void sub_141745db0() {
    SettingDtorGuard g;
    DAT_14207a950 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a950);
}
