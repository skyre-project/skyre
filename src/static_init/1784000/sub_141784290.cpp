// name: Setting_sPowers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad7e8 is the setting "sPowers")
// sub_141784290: stores vtable into DAT_1420ad7e8, calls factory + virtual +0x10 on it, then tears down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad7e8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ad7e8)->Destroy(); }
};
}

extern "C" void sub_141784290(void) {
    Guard g;
    DAT_1420ad7e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad7e8);
}
