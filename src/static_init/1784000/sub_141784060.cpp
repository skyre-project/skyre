// name: Setting_sPoisonBowConfirmMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af5e8 is the setting "sPoisonBowConfirmMessage")
// Stores a vtable into DAT_1420af5e8, calls a vfunc on sub_1401499e0()'s result with it, then finalizes it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af5e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420af5e8)->Destroy(); }
};
}

extern "C" void sub_141784060(void) {
    SettingGuard g;
    DAT_1420af5e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420af5e8);
}
