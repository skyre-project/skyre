// name: Setting_fDiffMultHPToPCN_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa5a8 is the setting "fDiffMultHPToPCN")
// sub_14176f480: static-init thunk; installs SettingT<GameSettingCollection> vtable, registers with collection, then tears down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa5a8[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420aa5a8)->Destroy(); }
};
}

extern "C" void sub_14176f480(void) {
    SettingGuard g;
    *(char**)DAT_1420aa5a8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aa5a8);
}
