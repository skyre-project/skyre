// name: Setting_fFriendHitTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f7e0 is the setting "fFriendHitTimer")
// Sets the SettingT<GameSettingCollection> vftable on a global, calls a vslot-0x10 method on the singleton, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209f7e0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f7e0)->Destroy(); }
};
}

extern "C" void sub_141753280() {
    SettingGuard g;
    DAT_14209f7e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f7e0);
}
